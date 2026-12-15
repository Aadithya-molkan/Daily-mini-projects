print("The Tiny Treasure Adventure")
print("You are at a fork in the forest.")

choice = input("Do you go left or right? ").strip().lower()

if choice == "left":
    print("\nYou find a quiet lake and a small boat.")
    choice = input("Do you row across or return? ").strip().lower()

    if choice == "row":
        print("You reach an island and discover a treasure chest. You win!")
    else:
        print("You safely return to the forest. Adventure over.")
elif choice == "right":
    print("\nA friendly fox shows you a hidden path.")
    choice = input("Do you follow the fox or camp? ").strip().lower()

    if choice == "follow":
        print("The fox leads you to a treasure chest. You win!")
    else:
        print("You enjoy a peaceful night under the stars.")
else:
    print("You stay at the fork, unsure which way to go.")
