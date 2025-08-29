#include <stdio.h>
int main() {
float a, b, c, Average, sum;
printf("Enter Three Score of 3 Subjects: ");
scanf("%f %f %f", &a, &b, &c);
sum = a + b + c;
Average = (a + b + c) / 3;
printf("sum = %f\n", sum);
printf("Average = %f\n", Average);
return 0;
}
