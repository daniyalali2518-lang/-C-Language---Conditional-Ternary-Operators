#include<stdio.h>
int main(){
	 float r,g,b,white,cyan,magenta,yellow,black;
	 
	 printf("Enter Red, Green, and Blue values(0-255): ");
	 scanf("%f %f %f",&r,&g,&b);
	 
	 if(r==0 && g==0 && b==0){
	 		cyan=0;
	 		magenta=0;
	 		yellow=0;
	 		black=1;
	 }	
	 else{
	 	r=r/255.0;
	 	g=g/255.0;
	 	b=b/255.0;
	 
	 white=r;
	 
	 if(g>white)
	 	white=g;
	
	 if(b>white)
	 	white=b;	
	
	cyan=(white-r) / white;
	magenta=(white-g) / white;
	yellow=(white-b) / white;
	black=1-white;
	}
	
	printf("Cyan = %.2f \n", cyan);
	printf("Magenta = %.2f \n", magenta);
	printf("Yellow = %.2f \n", yellow);
	printf("Black = %.2f \n", black);
	
	return 0;
}
