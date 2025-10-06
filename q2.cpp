#include <stdio.h>

int main()
{
	int num, remainder, sum=0;
	printf("Enter any number:");
	scanf("%d", &num);
	
	while(num > 0){
		remainder = num % 10;
		sum = sum + remainder;
		num = num / 10;
	}
	
	printf("The sum of the digits is %d", sum);
	
	return 0;	
	
}
