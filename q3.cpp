#include <stdio.h>

int main()
{
	
	int num, i, counteven=0, countodd=0;
	printf("Enter 10 numbers:\n");
	
	for(i=1; i<= 10; i++){
		printf("Number %d:", i);
		scanf("%d", &num);
		
		if(num %2 == 0){
			counteven++;
		}else{
			countodd++;
		}
	}
	printf("There are total %d even numbers\n", counteven);
	printf("There are total %d odd numbers\n", countodd);
	
	
	return 0;
	
}
