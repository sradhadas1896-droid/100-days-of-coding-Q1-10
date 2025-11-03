#include<stdio.h>
#define PI 3.14
int main () {
	int r , area , cir ;
	printf("enter the radius of a circle: ");
	scanf("%d", &r);
    area=PI*r*r ;
	printf("area of circle:%d\n", area);
	cir=2*PI*r;
	printf("circumference of circle:%d\n", cir);
	return 0;
	
}
