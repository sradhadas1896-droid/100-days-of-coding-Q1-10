#include<stdio.h>
int main () {
	int l , b, area ,per ;
	printf("enter the length of a rectangle: ");
	scanf("%d", &l);
	printf("enter the breadth of reactangle: ");
	scanf("%d", &b);
	area=l*b ;
	printf("area of rectangle:%d\n", area);
	per=2*(l+b);
	printf("perimeter of a rectangle:%d\n", per);
	return 0;
	
}

