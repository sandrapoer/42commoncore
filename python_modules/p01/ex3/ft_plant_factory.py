#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float,
                 age_v: int, daily: float) -> None:
        self.name = name
        self.height = height
        self.age_v = age_v
        self.daily = daily

    def grow(self) -> float:
        self.height += self.daily
        return self.daily

    def age(self, day: int = 1) -> None:
        self.age_v += day

    def show(self) -> None:
        print(f"Created: {self.name}: {self.height:.1f}cm,"
              f" {self.age_v} days old")


def main() -> None:
    print("=== Plant Factory Output ===")
    Plant("Rose", 25, 30, 0.8).show()
    Plant("Oak", 200, 365, 2.5).show()
    Plant("Cactus", 5, 90, 0.1).show()
    Plant("Sunflower", 80, 45, 1.2).show()
    Plant("Fern", 15, 120, 0.5).show()


if __name__ == "__main__":
    main()
