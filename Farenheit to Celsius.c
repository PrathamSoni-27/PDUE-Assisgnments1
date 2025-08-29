#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("\nEnter the Temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = 0.56 * (fahrenheit - 32);

    printf("\nTemperature in Celsius: %.2f\n", celsius);

    return 0;
}

#include <stdio.h>
