#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    print("=== Garden Plant Growth ===")

    def grow(self) -> None:
        print(f"{self.name}: {self.height}cm, {self.age} days old")
        for i in range(7):
            i += 1
            self.height += 0.8
            self.age += 1
            print(f"=== Day {i} ===")
            print(f"{self.name}: {self.height}cm, {self.age} days old")
        print(f"Growth this week: {0.8 * 7}")

   # def aging(self) -> None:


    # def show(self) -> None:
    #     print(f"{self.name}: {self.height}cm, {self.age} days old")


rose = Plant("Rose", 25, 30)
sunflower = Plant("Sunflower", 80, 45)
cactus = Plant("Cactus", 15, 120)


if __name__ == "__main__":
    rose.grow()
    # sunflower.grow()
    # cactus.grow()
