#include <stdio.h>

#define PI 3.14159                      
#define MAX 100                         
#define SQUARE(x) ((x) * (x))           
#define AREA(r) (PI * (r) * (r))        

int main()
{
int radius = 5;

printf("Value of PI           : %.5f\n", PI);
printf("Value of MAX          : %d\n", MAX);
printf("Square of 7           : %d\n", SQUARE(7));
printf("Area of circle (r=%d)  : %.2f\n", radius, AREA(radius));

printf("Comments have no effect on the output.\n");
return 0;
}
