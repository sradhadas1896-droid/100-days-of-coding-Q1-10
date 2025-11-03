#include<stdio.h>;
int main () {
	int num1 , num2 ,sum , difference , product , quotient;
	printf("enter the first number: ");
	scanf("%d", &num1);
	printf("enter the second number: ");
	scanf("%d", &num2);
	sum=num1+num2 ;
	printf("sum of two numbers:%d\n", sum);
	difference=num1-num2;
	printf("diffrence of two numbers:%d\n", difference);
	product=num1*num2;
	printf("product of two numbers:%d\n",product);
	quotient=num1/num2;
	printf("quotient of two numbers:%d\n",quotient);
	return 0;
	
}
