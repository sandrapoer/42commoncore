#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def grow(self) -> None:
        self.height += 0.8


    def aged(self) -> None:
        self.age += 1


    def show(self) -> None:
        print("=== Garden Plant Growth ===")
        print(f"{self.name}: {self.height:.1f}cm, {self.age} days old")
        for i in range(7):
            i += 1
            self.grow()
            self.aged()
            print(f"=== Day {i} ===")
            print(f"{self.name}: {self.height:.1f}cm, {self.age} days old")
        print(f"Growth this week: {(0.8 * 7):.1f}cm")


rose = Plant("Rose", 25, 30)
sunflower = Plant("Sunflower", 80, 45)
cactus = Plant("Cactus", 15, 120)


if __name__ == "__main__":
    rose.show()
    # sunflower.show()
    # cactus.show()
