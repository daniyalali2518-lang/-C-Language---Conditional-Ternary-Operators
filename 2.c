#include<stdio.h>
int main(){
	int ch;
	
	printf("Enter any character:" );
	scanf("%c",&ch);
	
	if(ch>=65 && ch<=90)
		printf("Capital Letter");
	else if(ch>=97 && ch<=122)
		printf("Small Letter");
	else if(ch>=48 && ch<=57)
		printf("A Digit");
	else
		printf("Special Symbol");
	
	return 0;
}
