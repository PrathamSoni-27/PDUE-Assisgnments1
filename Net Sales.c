#include <stdio.h>

int main() {
float Gross, Net;
printf("Enter the Gross Value; ");
scanf("%f", &Gross);
Net = Gross - (0.10 * Gross);
printf("The Net Value = %f\n", Gross);
return 0;
}
