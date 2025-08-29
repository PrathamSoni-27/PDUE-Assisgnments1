#include <stdio.h>
int main (){
float x;
printf("Enter the Value in Bytes to Convert into KB, MB, GB\n");
scanf("%f", &x);
printf("The Value in KB is %f", x/(1024));
printf("The Value in MB is %f", x/(1024*1024));
printf("The Value in GB is %f", x/(1024*1024*1024));
}
