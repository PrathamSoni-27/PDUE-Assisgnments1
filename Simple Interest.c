#include <stdio.h>
int main () {
float p, r, n;
printf("Enter Values to Calculate Interest");
scanf("%f %f %f", &p, &r, &n);
printf("\nThe Interest of the Given Values is %f", p*n*r/100);
return 0;
}
