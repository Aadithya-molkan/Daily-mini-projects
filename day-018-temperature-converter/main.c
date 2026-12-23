#include <stdio.h>

int main(void) {
    double value;
    char unit;

    puts("Temperature Converter");
    printf("Enter temperature value: ");

    if (scanf("%lf", &value) != 1) {
        puts("Invalid value.");
        return 1;
    }

    printf("Is it Celsius (C) or Fahrenheit (F)? ");
    if (scanf(" %c", &unit) != 1) {
        puts("Invalid unit.");
        return 1;
    }

    if (unit == 'C' || unit == 'c') {
        double fahrenheit = value * 9.0 / 5.0 + 32.0;
        printf("%.2f C = %.2f F\n", value, fahrenheit);
    } else if (unit == 'F' || unit == 'f') {
        double celsius = (value - 32.0) * 5.0 / 9.0;
        printf("%.2f F = %.2f C\n", value, celsius);
    } else {
        puts("Please enter C or F.");
        return 1;
    }

    return 0;
}
