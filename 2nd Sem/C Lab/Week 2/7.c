#include <stdio.h>
#define PI 3.14159

int main()
{
    float vcone, radius, height; 
    printf("Enter the radius and height: "); scanf("%f %f", &radius, &height); 
    vcone = (1.0/3.0)*radius*radius*height; 
    printf("Volume: %.3f", vcone); 
    return 0; 
}
    