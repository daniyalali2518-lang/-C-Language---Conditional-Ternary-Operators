#include<stdio.h>
int main(){
	int angle1,angle2,angle3,sum;
	
	printf("Enter the three angle of the triangle: ");
	scanf("%d %d %d",&angle1,&angle2,&angle3);

	if(angle1==angle2 && angle2==angle3)
		printf("The triangle is Equilateral");
		
	else if(angle1==angle2 ||angle2==angle3 || angle1==angle3)
		printf("The triangle is Isosceles");
		
	else if(angle1*angle1 + angle2*angle2 == angle3*angle3 || angle2*angle2 + angle3*angle3 == angle1*angle1 || angle1*angle1 + angle3*angle3 == angle2*angle2 )
		printf("The triangle is Right angled triangle");
	
	else
		printf("The triangle is Scalene");
		
	return 0;
}
