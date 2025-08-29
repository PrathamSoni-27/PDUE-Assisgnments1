#include <stdio.h>

int main(){
float x, y;
printf("Enter Two Numbers to Swap the Value: ");
scanf("%f%f", &x, &y);
x = x + y;
y = x - y;
x = x - y;
printf("x=%f b=%f " ,x, y);
return 0;
}
