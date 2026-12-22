def ft_count_harvest_iterative() -> None:
    days = int(input("Days until harvest: "))
    for i in range(days):
        i += 1
        print(f"Day {i}")
    print("Harvest time!")