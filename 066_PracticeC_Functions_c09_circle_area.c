#include <stdio.h>
#define PI 3.14159265
float circleArea(float r) { return PI * r * r; }
int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area of circle = %.2f\n", circleArea(r));
    return 0;
}
