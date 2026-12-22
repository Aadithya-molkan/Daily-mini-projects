print("Expense Splitter")

try:
    total = float(input("Total bill: "))
    people = int(input("Number of people: "))
    tip_percent = float(input("Tip percentage: "))

    if people <= 0 or total < 0 or tip_percent < 0:
        raise ValueError

    tip = total * tip_percent / 100
    grand_total = total + tip
    each = grand_total / people

    print(f"Tip: {tip:.2f}")
    print(f"Total with tip: {grand_total:.2f}")
    print(f"Each person pays: {each:.2f}")
except ValueError:
    print("Please enter valid non-negative numbers.")
