#include <stdio.h>

int main() {
 float a;
 printf("enter first value :");
 scanf("%f",&a);
 
 float b;
 printf("enter second value  :");
 scanf("%f",&b);
 
printf("the sum of two numbers : %f,\n", a+b);
printf("the product of two numbers : %f,\n", a*b);
printf("the division of two numbers : %f,\n", a/b);
printf("the subtraction of two numbers : %f,\n", a-b);
return 0;
}