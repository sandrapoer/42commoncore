*This project has been created as part of the 42 curriculum by spoernba*

# Description
`get_next_line` is a function that returns one line at a time from a file descriptor. Each call returns the next line including `\n` (except for EOF). If errors occur or there is nothing left to read, it returns `NULL`. The funciton reads from the file descriptor in chunks of `BUFFER_SIZE` bytes that is set to 3 by default and can be adjusted as explained in Instructions.

**Approach: Read character-by-character**
The implementations consists of two parts. First `ft_read_char`hands out one character at a time and `get_next_line` builds the final line by calling the function until it reaches `\n`.

`ft_read_char` uses three static variables, that keep their values between calls:
- `buffer` $\rightarrow$ holds the latest chunk read from the file of size `BUFFER_SIZE`
- `bytes_read` $\rightarrow$ keeps track of how many bytes in the `buffer` are valid
- `pos` $\rightarrow$ holds the index of the next character to be returned

This approach is simple and stores the leftover bytes in buffer while one character at a time is handled. This way there is no need for substrings or joins. This simple approach has one major trade-off: for every character a full copy of the currently generated line is caused. This makes it slow for large inputs. Additionally, this implementation can only handle one file descriptor at a time.

`get_next_line` rejects an invalid `fd` or `BUFFER_SIZE` and starts with an empty line. While `ft_read_char` returns 1 it appends one character using `ft_add_char`. This function allocates a new string of length of the old line + 2 for the new character and the `\0`, then copies everything into the new variable and frees the old line.

## Error Management
`get_next_line` first rejects and invalid `fd` or `BUFFER_SIZE`. If malloc files at any point everything that is allocated is freed. If `read` returns an error, the already saved part of the line is freed and it returns `NULL`.

# Instructions
It is optional to set the `BUFFER_SIZE` because it has a default value set. 

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
```

To check for memory errors add the `-g` flag when compiling and run:
```basvalgrind --leak-check=full --show-leak-kinds=all ./a.out test.txt
```

# Resources
- `read: https://man7.org/linux/man-pages/man2/read.2.html
- `malloc`: https://man7.org/linux/man-pages/man3/malloc.3.html
- `valgrind`: https://valgrind.org/docs/manual/mc-manual.html
- `static variable`: https://www.geeksforgeeks.org/c/static-variables-in-c/

## AI Usage
In this project AI was used mainly for interpreting valgrind output i.e. explaining the "Syscall param read(buf) points to unaddressable byte(s)" and "Invalid free()" errors. 