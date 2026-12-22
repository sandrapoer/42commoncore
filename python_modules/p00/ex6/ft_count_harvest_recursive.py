def ft_count_harvest_recursive(days: int = None) -> None:
    days = int(input("Days until harvest: "))
    if days:
        for i in range(days):
            i += 1
            print(f"Day {i}")
    elif days is None:
        days = int(input("Days until harvest: "))
        ft_count_harvest_recursive(days)       
    print("Harvest time!")
