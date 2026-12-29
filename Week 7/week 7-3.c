#include <stdio.h>
#define PI 3.14
#define area(r) (PI * r * r)
#define perimeter(l,b) (2 * (l + b))

int main()
{
    float r, l, b;

    printf("Enter radius of circle: ");
    scanf("%f", &r);

    printf("Enter length and breadth of rectangle: ");
    scanf("%f%f", &l, &b);

    printf("\nArea of circle = %f", area(r));
    printf("\nPerimeter of rectangle = %f", perimeter(l,b));

    return 0;
}