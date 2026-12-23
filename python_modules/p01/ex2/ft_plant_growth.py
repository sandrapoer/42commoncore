#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float, age_v: int) -> None:
        self.name = name
        self.height = height
        self.age_v = age_v

    def grow(self) -> float:
        if self.name == "Rose":
            daily_grow = 0.8
        elif self.name == "Sunflower":
            daily_grow = 1.2
        elif self.name == "Cactus":
            daily_grow = 0.1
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
    rose = Plant("Rose", 25, 30)
    sunflower = Plant("Sunflower", 80, 45)
    cactus = Plant("Cactus", 15, 120)
    rose.show()
    sunflower.show()
    cactus.show()


if __name__ == "__main__":
    main()
