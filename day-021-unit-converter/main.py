print("Unit Converter")
print("1) Kilometers to miles")
print("2) Celsius to Fahrenheit")
print("3) Kilograms to pounds")

choice = input("Choose a conversion: ").strip()

try:
    value = float(input("Enter value: "))

    if choice == "1":
        print(f"{value:.2f} km = {value * 0.621371:.2f} miles")
    elif choice == "2":
        print(f"{value:.2f} C = {value * 9 / 5 + 32:.2f} F")
    elif choice == "3":
        print(f"{value:.2f} kg = {value * 2.20462:.2f} lb")
    else:
        print("Unknown choice.")
except ValueError:
    print("Please enter a valid number.")
