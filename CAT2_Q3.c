/*
Name: Ian Brightone 
Reg No: PA106/G/28793/25
Description: A C Program to handle input, processing and output related to employees wages and taxes
*/
#include <stdio.h>
#include <stdlib.h>

void readInput(int *hours) {
    printf("Enter hours worked in the week: ");
    scanf("%d", hours);
}

int readInputInt() {
    int value;
    scanf("%d", &value);
    return value;
}

double calculateGrossPay(int hours, double wage) {
    if (hours > 40) {
        int overtime_hours = hours - 40;
        return 40 * wage + overtime_hours * wage * 1.5;
    } else {
        return hours * wage;
    }
}

double calculateTaxes(double gross_pay) {
    if (gross_pay <= 600) {
        return gross_pay * 0.15;
    } else {
        return 600 * 0.15 + (gross_pay - 600) * 0.20;
    }
}

void displayResults(double gross_pay, double taxes, double net_pay) {
    printf("Gross pay: $%.2f", gross_pay);
    printf("Taxes: $%.2f", taxes);
    printf("Net pay: $%.2f", net_pay);
}

int main() {
    int hours;
    double wage, gross_pay, taxes, net_pay;

    // Get input
    readInput(&hours);
    printf("Enter hourly wage: ");
    scanf("%lf", &wage);

    // Calculate gross pay
    gross_pay = calculateGrossPay(hours, wage);

    // Calculate taxes
    taxes = calculateTaxes(gross_pay);

    // Calculate net pay
    net_pay = gross_pay - taxes;

    // Display
    displayResults(gross_pay, taxes, net_pay);

    return 0;
}