import random

player_score = 0
computer_score = 0

print("Dice Duel — first to 3 points wins!")

while player_score < 3 and computer_score < 3:
    input("Press Enter to roll...")
    player_roll = random.randint(1, 6)
    computer_roll = random.randint(1, 6)

    print(f"You rolled {player_roll}. Computer rolled {computer_roll}.")

    if player_roll > computer_roll:
        player_score += 1
        print("You win the round!")
    elif computer_roll > player_roll:
        computer_score += 1
        print("Computer wins the round.")
    else:
        print("Draw — no point.")

    print(f"Score: You {player_score} - {computer_score} Computer\n")

print("You win the duel!" if player_score == 3 else "Computer wins the duel!")
