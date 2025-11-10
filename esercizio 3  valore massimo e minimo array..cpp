#include <stdio.h>
int main(){
  int a[5];
  int i,min,max;
      min=100;
      max=0;
	  
	  	
    for(i=0;i<5;i++){
	   printf("\n%d valore di a =",i);
	   scanf("%d",&a[i]);
	}
	
    for(i=0;i<5;i++){
	 	if (a [i]< min){
		min=a[i];
		}
		if (a[i]>max){
		max=a[i];
		}
	}
    printf("Minimo = %d\n",min);
    printf("Massimo= %d\n",max);


      return 0;
}

