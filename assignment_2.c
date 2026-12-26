#include<stdio.h>
void main()
{
    float l,b,area,perimeter;
    printf("enter length and breadth");
  scanf("%f %f",&l,&b);
    area=l*b;
    perimeter=2*(l+b);
    printf("\narea of rectangle = %.2f",area);
    printf("\n perimeter of rectangle = %.2f",perimeter);
}
