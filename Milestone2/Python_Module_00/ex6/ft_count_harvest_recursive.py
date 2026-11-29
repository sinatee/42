def ft_count_harvest_recursive() -> None:
    n = int(input("Days until harvest: "))

    def count(cur: int) -> None:
        if cur > n:
            return
        print(f"Day {cur}")
        count(cur + 1)
    count(1)
    print("Harvest time!")
