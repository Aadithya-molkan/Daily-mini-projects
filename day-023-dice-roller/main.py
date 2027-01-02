import random

print("Dice Roller")

while True:
    command = input("Press Enter to roll, or type q to quit: ").strip().lower()

    if command == "q":
        print("Goodbye!")
        break

    first = random.randint(1, 6)
    second = random.randint(1, 6)
    print(f"You rolled {first} and {second} — total: {first + second}")
