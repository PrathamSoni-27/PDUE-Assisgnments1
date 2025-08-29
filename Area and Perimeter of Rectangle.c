#include <stdio.h>
int main() {
float L, B, multiply1, multiply2;
printf("Enter Length and Breadth: ");
scanf("%f %f", &L, &B);
multiply1 = L*B;
printf("multiply1 = %f\n", multiply1);
multiply2 = 2 * (L+B);
printf("multiply2 = %f\n", multiply2);
return 0;
}
