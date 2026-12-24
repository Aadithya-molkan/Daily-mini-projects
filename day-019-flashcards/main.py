cards = [
    ("What keyword defines a function in Python?", "def"),
    ("What symbol starts a comment in Python?", "#"),
    ("What function displays text in Python?", "print"),
]

score = 0
print("Python Flashcards")

for question, answer in cards:
    guess = input(f"{question} ").strip().lower()

    if guess == answer:
        print("Correct!")
        score += 1
    else:
        print(f"Answer: {answer}")

print(f"\nScore: {score}/{len(cards)}")
