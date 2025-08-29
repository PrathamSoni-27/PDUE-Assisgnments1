#include <stdio.h>
int main() {
float H, L, multiply;
printf("Enter Height and Length: ");
scanf("%f %f", &H, &L);
multiply = (H*L) / 2;
printf("multiply = %f\n", multiply);
return 0;
}
