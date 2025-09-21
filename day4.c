#include <stdio.h>

int main() {
    float radius;
    printf("Enter the value of radius: ");
    scanf("%f", &radius);
    
    const float pi = 3.14;
    
    printf("The area of the circle is: %f\n", pi * radius * radius);
    
    float circumference = 2 * pi * radius;  
    printf("The circumference of the circle is: %f\n", circumference);

    return 0;
}