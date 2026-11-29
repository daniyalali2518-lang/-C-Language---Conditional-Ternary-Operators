#include<stdio.h>
int main(){
	int year, leap;
	
	printf("Enter Any Year: ");
	scanf("%d",&year);
	
	if((year%400==0 || (year%4==0) && year!=0))
		printf("The year %d is leap year",year);
	else
	 	printf("The year %d is not leap year",year);
	 	
	return 0;
}
