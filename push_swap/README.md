*This project has been created as part of the 42 curriculum by spoernba, sakarama.*

# README - Push_swap

## Description

### Stack
The data structure used in this project is a stack which follows LIFO Principle. This means insertions (`push`) and deletions (`pop`) are always performed at the top.

This project focuses on implementing sorting algorithms to sort a given set of integers using 2 stacks `a` and `b`, and a limited set of operations to manipulate both stacks. The sorting algorithms differ in how they are implemented, in the number of operations they use (i.e. in how "fast" they are), and in how this number of operations grows with increasing number of given integers.

### Stack Operations

There are in total 11 stack operations that we are allowed to use, namely:
- *swap a (sa)* swaps the fist two elements at the top of stack a
- *swap b (sb)* swaps the fist two elements at the top of stack b
- *ss* performs *sa* and *sb* simultaneously
- *push a (pa)* moves the first element at the top of stack b to the top of stack a
- *push b (pb)* moves the first element at the top of stack a to the top of stack b
- *rotate a (ra)* rotates stack a in that all elements are shifted upwards by one
- *rotate b (rb)* rotates stack b in that all elements are shifted upwards by one
- *rr* performs *ra* and *rb* simultaneously
- *reverse rotate a (rra)* rotates stack a in that all elements are shifted downwards by one
- *reverse rotate b (rrb)* rotates stack b in that all elements are shifted downwards by one
- *rrr* performs *rra* and *rrb* simultaneously

### Sorting Algorithm

A sorting algorithm puts elements of a given list into an order. For our project we use ascending order, i.e. from smallest to largest. The project also requires 4 strategies to the algorithms, namely simple, medium, complex and adaptive (for more in-depth explanation to these see section **Algorithm Selected**).

### Parsing

Before starting to sort a given amount of numbers, we first need to parse the input given by the user to first check if it is valid and then to gather information about the given problem.

For this there is a function called `ft_parse_input` which first checks every element from `argv` for the flag beginning (i.e. `--`). If the condition is met it calls `ft_get_strat` which checks two things: *Is the given flag valid, i.e. is it `simple`, `medium`, `complex`, `adaptive` or `bench`?* and *Has the user only chosen one strategy flag?*. If either of these are not fulfilled the function throws an error (returns -1).

If the given argument is not a flag, the parser treats it as a number by calling `ft_get_numbers`. Here `ft_split` is first called to sift through the argument, as numbers can either be given as seperate string arguments or as a single string argument, seperated by spaces. Then it iterates over the resulting string array and does the following checks:
- Does the candidate number only have digits? Meaning arguments such as `12abc`, `2/3` or `2-3` will not be accepted.
- After calling `ft_atoi`, is the resulting number 0 even if the string is not "0"? Meaning arguments such as `ab23` and numbers outside of `[INT_MIN, INT_MAX]` will not be accepted.
- Has the current candidate number already occurred in the sequence?  Meaning duplicate values will not be accepted.
Finally we try to add the number to stack `a` from the `prob` struct.
If at any point we encounter an error or the while loop ends without an error, we free the resulting string array from `ft_split`.

### Error Management

User gives duplicate values
User gives empty argument string
User gives values outside of allowed integer range
User gives invalid number arguments
Malloc error

### Memory Management

Free problem and stacks
Free candidate numbers from split

## Instructions

### Using Makefile to create executable

Before starting to test the project, it is recommended to first use the Makefile provided to compile the whole project and create the executable `push_swap`.

To do this open terminal in the respective folder and run the command `make` or `make push_swap`. The files will then be compiled one by one and archived to create the required executable file.

To delete the objects and dependencies, while still keeping the executable file, run `make clean`.

To delete everything that was created by the Makefile, including `push_swap`, run `make fclean`.

To delete everything that was created by the Makefile, and then re-compiling everything, run `make re`.

### How to run executable for testing

When running the executable, the evaluator should always give valid command line arguments, i.e. unsorted numbers, for the program to run. This can be done by:
- listing the numbers one by one in the terminal separated by whitespace $\rightarrow$ `./push_swap 5 3 78 9`
- creating an `ARG` variable with the numbers and calling it via `$ARG` in the program $\rightarrow$ `ARG="5 3 78 9" ; ./push_swap $ARG`
- generating a random amount of numbers with `shuf -i <range> -n <amount>` where `<range>` is the range of generated numbers and `<amount>` is the amount of numbers to be sorted $\rightarrow$ `shuf -i 0-9999 -n 500 > args.txt ; ./push_swap $(cat args.txt)`

To force a certain sorting strategy (simple, medium, complex or adaptive) during runtime, the evaluator should include one of the following arguments/flags before running the program:
- `--simple`
- `--medium`
- `--complex`
- `--adaptive`
If no flags are given the program uses the adaptive strategy by default.

To view the benchmark output, the evaluator must run the program like `./push_swap --bench <numbers> 2> bench.txt && cat bench.txt` where `<numbers>` are the given unsorted number arguments.

Finally to verify that the program is correct, pipeline `./checker_linux <numbers>` where `<numbers>` are the given unsorted number arguments used in the program. It should be noted that the checker is to be downloaded during evaluation and that `chmod +x checker_linux` should be run to make it executable.

## Resources

### Articles

*Algorithm*, Wikipedia article [https://en.wikipedia.org/wiki/Algorithm]

*Sorting algorithm*, Wikipedia article [https://en.wikipedia.org/wiki/Sorting_algorithm]

*Stack (abstract_data_type)*, Wikipedia article [https://en.wikipedia.org/wiki/Stack_(abstract_data_type)]

*Insert Sort Algorithm*, GeeksForGeeks article [https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/]

*Binary Search*, GeeksForGeeks article [https://www.geeksforgeeks.org/dsa/binary-search/]

*Radix Sort*, GeeksForGeeks article [https://www.geeksforgeeks.org/dsa/radix-sort/]

*Bucket Sort*, GeeksForGeeks article [https://www.geeksforgeeks.org/dsa/bucket-sort-2/]

*Insertion Sort*, GeeksforGeeks article [https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/]

*C Structs*, GeeksforGeeks article [https://www.geeksforgeeks.org/c/structures-c/]

*C Freeing Structs*, StackOverflow forum post [https://stackoverflow.com/questions/13590812/c-freeing-structs]

*Free a doubly linked list in C*, StackOverflow forum post [https://stackoverflow.com/questions/4086111/free-a-doubly-linked-list-in-c]

### AI Usage

Sara used AI mainly for minor issues while debugging, particularly while parsing.

Sandra used used AI mainly for debugging and understanding of the sorting algorithms.

## Algorithm Selected

### Small inputs (up to 5 numbers)

The strategies handle small stacks using `ft_small()` including function that sort stacks of size two, three, four and five. 

- `ft_sort_two()` $\rightarrow$ uses `sa` if the numbers are not in the correct order
- `ft_sort_three()` $\rightarrow$ uses one of five fix cases, where at most two operations are needed
- `ft_sort_four()` and `ft_sort_five()` $\rightarrow$ rotate the smallest number to the top of stack `a` and push it to b with `pa` (done twice for five numbers). The remaining three are sorted using `ft_sort_three`, then everything is pushed back with `pa`

This way, the results of five number stay below the limit of 12 operations.

### Simple Algorithm $O(n^2)$

Insertion sort is chosen because it is simple to implement with two stacks. The first two numbers are pushed to `b` and swapped if needed, so `b` is sorted in descending order with the biggest number on top. For every remaining number on top of `a`, `b` is rotated until the number fits. At the time when `a` is emtpy, `b` is sorted in descending order, the maximum is rotate to the top and then everything is pushed to `a`.

This algorithms is especially useful when the input numbers are already nearly sorted or small inputs.

### Medium Algorithm $O(n\sqrt{n})$

Bucket sort is the chosen medium algorithm and uses insertion sort to sort the buckets. At first, every number is indexed and gets a `rank` in the sorted order (0 = smallest, n-1 = largets). Afterwards only indices are compared and not the actual values.

Depending on the size of the input a certain amount of buckets is used. 
- 1 bucket for <10 input numbers
- 5 buckets for >10 and <100 numbers
- 10 buckets for >100 and <500 numbers
- 25 buckets for >500 numbers

Each bucket gets the same amount of numbers and the last bucket takes the remainder so nothing is lost. Then the buckets are processed from smallest to biggest range. For each bucket rotate through `a` and take every number with an index in the range of the current bucket. Each number is not only pushed to `b` but already sorted into `b` using the same insertion step as explained above.

Eventually, because the buckets have been handeld in increasing order and every bucket has been sorted, `b` is completely sorted in descending order, the maximum is rotated to the top and then everything is pushed back to `a`.

This is faster then insertion sort because every number only needs to be ordered in its bucket and all numbers of the previous buckets are smaller and already in `b`.

### Complex Algorithm $O(n\log{n})$

The chosen implementation is radix sort, where numbers are sorted based on their digits from least to most significant. This was implemented by setting an `index` value for each node in the stack before sorting. Each `index` is valued from 1 to stack_a_size-1 and indicates the sorted position of the node. This was done to make sorting easier considering that we can have negative inputs and the actual radix sort works only with natural numbers.

There is an `exp` variable blabla

For small to medium inputs we have ft_small cuz fuck u

### Adaptive Algorithm

If after parsing the program does not error and no strategy flag was forced, we select one of the three previous strategies based on the disorder value of the given integer set. 
- If `disorder` $< 0.2$ we continue with the simple algorithm
- If $0.2 \leq$ `disorder` $< 0.5$ we continue with the medium algorithm
- If `disorder` $\geq 0.5$ we continue with the complex algorithm

## Contributions

Sandra created the stack operation functions along with base stack structures `t_node` and `t_stack`. Additionally she implemented the Simple and Medium Algorithm.

Sara implemented the parser for given parameters and functions to free the malloced structures `t_problem`, `t_stack` and `t_node`. Additionally she implemented the Complex Algorithm and benchmark option.

Both students contributed to testing and discussing the code written for deeper understanding of the concepts and making sure the functionality was correct. Both students collaborated in writing this `README` file.

```
                             .
                          ,''`.         _
                     ,.,'''  '`--- ._,,'|                        Thank you for the evaluation! :3
                   ,'                   /
              __.-'                    |
           ''                ___   ___ |
         ,'                  \(|\ /|)/ |
        ,'                 _     _     `._
       /     ,.......-\    `.      __     `-.
      /     ,' :  .:''`|    `:`.../:.`` ._   `._
  ,..,'  _/' .: :'     |     |      '.    \.    \
 /      ,'  :'.:  / \  |     | / \   ':.  . \    \
|      /  .: :' ,'  _)  ".._,;'  _)    :. :. \    |
 |     | :'.:  /   |   .,   /   |       :  :  |   |
 |     |:' :  /____|  /  \ /____|       :  :  |  ,'
  |   /    '         /    \            :'   : |,/
   \ |  '_          /______\              , : |
  _/ |  \'`--`.    _            ,_   ,-'''  :.|         __
 /   |   \..   ` ./ `.   _,_  ,'  ``'  /'   :'|      _,''/
/   /'. :   \.   _    [_]   `[_]  .__,,|   _....,--=/'  /:
|   \_| :    `.-' `.    _.._     /     . ,'  :. ':/'  /'  `.
`.   '`'`.         `. ,.'   ` .,'     :'/ ':..':.    |  .:' `.
  \.      \          '               :' |    ''''      ''     `.
    `''.   `|        ':     .      .:' ,|         .  ..':.      |
      /'   / '"-..._  :   .:'    _;:.,'  \.     .:'   :. ''.    |
     (._,.'        '`''''''''''''          \.._.:      ':  ':   /
________                                      '`- ._    ,:__,,-'
  |ooShy                                            ``''
```
