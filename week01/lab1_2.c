#include <stdio.h>
#define PI 22.0/7
int main()
{
    float radius = 1.5;
    float v = 4/3*PI*radius*radius*radius;
    printf("The volume of this sphere is %f", v);
    
    return 0;
}