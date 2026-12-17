import random

score = 0
rounds = 5

print("Math Challenge — solve five quick problems!")

for number in range(1, rounds + 1):
    left = random.randint(2, 12)
    right = random.randint(2, 12)
    operation = random.choice(["+", "*"])

    expected = left + right if operation == "+" else left * right
    prompt = f"Round {number}: {left} {operation} {right} = "

    try:
        answer = int(input(prompt))
    except ValueError:
        print(f"That was not a number. The answer was {expected}.")
        continue

    if answer == expected:
        print("Correct!")
        score += 1
    else:
        print(f"Not quite. The answer was {expected}.")

print(f"\nFinal score: {score}/{rounds}")
