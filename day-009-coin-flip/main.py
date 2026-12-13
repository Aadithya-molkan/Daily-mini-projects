import random

wins = 0
rounds = 5

print("Coin Flip Challenge")
print("Guess heads or tails for five rounds.")

for round_number in range(1, rounds + 1):
    guess = input(f"Round {round_number}: ").strip().lower()
    result = random.choice(["heads", "tails"])

    print(f"The coin landed on {result}.")

    if guess == result:
        print("Correct!")
        wins += 1
    else:
        print("Missed!")

print(f"\nYou got {wins}/{rounds} correct.")
