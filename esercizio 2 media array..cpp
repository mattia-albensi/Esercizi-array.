#include <stdio.h>
int main(){

    int a[10];
	int i;
	int somma=0;
	int media;
	
	for(i=0;i<5;i++){
	   printf("\n%d valore di a =",i);
	    scanf("%d",&a[i]);
	     somma= a[i]+somma;
	   
	}
	   media=somma/10;
	   printf("\nLa media e': %d",media);
	
	
	 	    return 0;
	 	
}
