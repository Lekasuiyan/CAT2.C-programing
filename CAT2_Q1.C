/*
Name:Paul sinyati lekasuiyan
Reg no:PA106/G/28929/25
wages
*/





#include <stdio.h>

int main() {
    float hours, rate, gross, tax, net;

    // Ask the user for input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay
    if (hours > 40)
        gross = (40 * rate) + ((hours - 40) * rate * 1.5); 
    else
        gross = hours * rate;

    // Calculate tax
    if (gross <= 600)
        tax = gross * 0.15;
    else
        tax = (600 * 0.15) + ((gross - 600) * 0.20);

    // Calculate net pay
    net = gross - tax;

    // Display results
    printf("\nGross Pay: %.2f\n", gross);
    printf("Tax: %.2f\n", tax);
    printf("Net Pay: %.2f\n", net);

    return 0;
}