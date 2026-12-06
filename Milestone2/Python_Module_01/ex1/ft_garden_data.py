#!/usr/bin/env python3

class Plant:
    def __init__(self, name: str, height: int, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def show(self) -> None:
        print(f"{self.name}: {self.height}cm, {self.age} days old")


if __name__ == "__main__":
    flower1 = Plant.__new__(Plant)
    Plant.__init__(flower1, "Rose", 25, 30)

    flower2 = Plant.__new__(Plant)
    flower2.__init__("Sunflower", 80, 45)  # type: ignore[misc]

    flower3 = Plant("Cactus", 15, 120)

    print("=== Welcome to My Garden ===")
    Plant.show(flower1)
    flower2.show()
    flower3.show()
