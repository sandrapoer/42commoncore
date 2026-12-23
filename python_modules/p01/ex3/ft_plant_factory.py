#!/usr/bin/env python3

#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float, age_v: int, daily_grow: float) -> None:
        self.name = name
        self.height = height
        self.age_v = age_v
        self.daily_grow = daily_grow

    def grow(self) -> float:
        self.height += daily_grow
        return daily_grow


    def age(self, day: int = 1) -> None:
        self.age_v += day


    def show(self) -> None:
        print("=== Garden Plant Growth ===")
        print(f"{self.name}: {self.height:.1f}cm, {self.age_v} days old")
        for i in range(7):
            i += 1
            daily_grow = self.grow()
            self.age()
            print(f"=== Day {i} ===")
            print(f"{self.name}: {self.height:.1f}cm, {self.age_v} days old")
        print(f"Growth this week: {(daily_grow * 7):.1f}cm")


def main() -> None:
    rose = Plant("Rose", 25, 30, 0.8)
    sunflower = Plant("Sunflower", 80, 45, 1.2)
    cactus = Plant("Cactus", 15, 120, 0.1)
    rose.show()
    sunflower.show()
    cactus.show()


if __name__ == "__main__":
    main()
