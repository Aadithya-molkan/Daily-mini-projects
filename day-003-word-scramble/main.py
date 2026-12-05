import random

words = ["python", "computer", "guitar", "planet", "coding"]
answer = random.choice(words)
scrambled = list(answer)
random.shuffle(scrambled)

print("Unscramble the word!")
print(" ".join(scrambled))

guess = input("Your guess: ").strip().lower()

if guess == answer:
    print("Correct! Nice work.")
else:
    print(f"Not quite. The answer was {answer}.")
