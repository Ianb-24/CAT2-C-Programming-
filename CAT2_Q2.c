/*
Name: Ian Brightone 
Reg No: PA106/G/28793/25
Description: A C Program to calculate and print gross pay, taxes and net pay
*/

#include <stdio.h>

int main() {
    double hours, wage, gross_pay, taxes, net_pay;
    double overtime_hours, overtime_pay;

    // Input
    printf("Enter hours worked in a week: ");
    scanf("%lf", &hours);
    printf("Enter hourly wage: ");
    scanf("%lf", &wage);

    // Calculate gross pay
    if (hours > 40) {
        overtime_hours = hours - 40;
        // Overtime pay: 1.5 times the normal pay for hours above 40
        overtime_pay = overtime_hours * wage * 1.5;
        gross_pay = 40 * wage + overtime_pay;
    } else {
        gross_pay = hours * wage;
    }

    // Calculate taxes
    if (gross_pay <= 600) {
        taxes = gross_pay * 0.15;
    } else {
        taxes = 600 * 0.15 + (gross_pay - 600) * 0.20;
    }

    // Calculate net pay
    net_pay = gross_pay - taxes;

    // Output
    printf("Gross pay: $%.2f", gross_pay);
    printf("Taxes: $%.2f", taxes);
    printf("Net pay: $%.2f", net_pay);

    return 0;
}