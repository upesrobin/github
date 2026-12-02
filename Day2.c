//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

#include<stdio.h>
int main()
{
    int l,b;
    printf("enter length of the rectangle: ");
    scanf("%d", &l);
    printf("enter the breadth of the rectangle ");
    scanf("%d", &b);
    printf("area: %d\n", l*b);
    printf("perimeter : %d", 2*(l+b));
    return 0;

}
