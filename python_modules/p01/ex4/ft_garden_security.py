#!/usr/bin/env python3

class Plant():
    def __init__(self, name: str, height: float,
                 age_v: int, daily: float) -> None:
        self.name = name
        self._height = 0.0
        self._age_v = 0
        self.daily = daily
        self.set_height(height)
        self.set_age(age_v)

    def set_height(self, height: float) -> bool:
        if height < 0:
            print("Error, height can't be negative")
            return False
        self._height = height
        return True

    def set_age(self, age_v: int) -> bool:
        if age_v < 0:
            print("Error, age can't be negative")
            return False
        self._age_v = age_v
        return True

    def get_height(self) -> float:
        return self._height

    def get_age(self) -> int:
        return self._age_v

    def grow(self) -> float:
        self.set_height(self.get_height() + self.daily)

    def age(self, day: int = 1) -> None:
        self.set_age(self.get_age() + day)

    def show(self) -> None:
        print(f"Plant created: {self.name}: {self.get_height():.1f}cm,"
              f" {self.get_age()} days old")


def main() -> None:
    print("=== Garden Security System ===")
    rose = Plant("Rose", 15, 10, 0.8)
    rose.show()
    if rose.set_height(25):
        print("\nHeight updated: 25cm")
    if rose.set_age(30):
        print("Age updated: 30 days\n")
    if not rose.set_height(-5):
        print("Height update rejected")
    if not rose.set_age(-10):
        print("Age update rejected")
    print(f"\nCurrent state: {rose.name}: "
          f"{rose.get_height():.1f}cm, "
          f"{rose.get_age()} days old")


if __name__ == "__main__":
    main()
