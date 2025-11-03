/*NAME:DESMOND MESA MOCHOGE
  REG NO:PA106/G/28781/25
  DESCRIPTION:Program to calculate wages and tax
*/
#include <stdio.h> //header file

int main() {
     float hours, wage, gross_pay, tax, net_pay;
     float normal_pay;
     float overtime_hours;
     float overtime_pay;
     
    printf("Enter number of hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter your hourly wage: ");
    scanf("%f", &wage);

    if (hours > 40) {
         normal_pay = 40 * wage;
         overtime_hours = hours - 40;
         overtime_pay = overtime_hours * (1.5 * wage);
         gross_pay = normal_pay + overtime_pay;
        
    } else {
        gross_pay = hours * wage;
        
    }

    if (gross_pay > 600) {
        tax = (600 * 0.15) + ((gross_pay - 600) * 0.20);
        
    } else {
        tax = gross_pay * 0.15;
        
    }

    net_pay = gross_pay - tax;

    printf("\nGross Pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", tax);
    printf("Net Pay: $%.2f\n", net_pay);

    return 0;
}