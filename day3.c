#include <stdio.h>

int main() {
    float length, width, area;

    // Ask user for input
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);

    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);

    // Calculate area
    area = length * width;

    // Display result
    printf("The area of the rectangle is: %f\n", area);

    return 0;
}
