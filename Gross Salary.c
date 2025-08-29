#include <stdio.h>

int main () {
float Net_salary, Gross_salary, Allowance, Deductions;
printf ("Enter Your Gross Salary: ");
scanf ("%f", &Gross_salary);
Allowance = 0.1*Gross_salary;
Deductions = 0,03*Gross_salary;
Net_salary = Gross_salary + Allowance - Deductions;
printf("Net_salary = %f\n", Net_salary);
return 0;
}
