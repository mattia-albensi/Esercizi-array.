
#include <stdio.h>
int main(){

    int ar[5];
	int i;
	int somma=0;
	
	for(i=0;i<5;i++){
	   printf("\n%d valore di ar =",i);
	   scanf("%d",&ar[i]);
	   somma= ar[i]+ somma;
	}
	printf("\nLa somma e': %d",somma);
	
	
	 	return 0;
	 	
}
	
	
	
	


