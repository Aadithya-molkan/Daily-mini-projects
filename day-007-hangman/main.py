import random

words = ["apple", "rocket", "python", "castle", "planet"]
secret = random.choice(words)
guessed = set()
lives = 6

print("Hangman — guess the word one letter at a time!")

while lives > 0:
    display = " ".join(letter if letter in guessed else "_" for letter in secret)
    print(f"\nWord: {display}")
    print(f"Lives left: {lives}")

    if all(letter in guessed for letter in secret):
        print("You won!")
        break

    guess = input("Guess a letter: ").strip().lower()

    if len(guess) != 1 or not guess.isalpha():
        print("Enter exactly one letter.")
        continue

    if guess in guessed:
        print("You already tried that letter.")
        continue

    guessed.add(guess)

    if guess not in secret:
        lives -= 1
        print("Nope!")
    else:
        print("Good guess!")
else:
    print(f"You lost. The word was {secret}.")
