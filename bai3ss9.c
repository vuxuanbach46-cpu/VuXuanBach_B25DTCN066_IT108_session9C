#include <stdio.h>

int main (){
		int a ;
		do {
			printf ("Nhap vao tong phan tu : ");
			scanf ("%d",&a);
			    if (a<=0){
			    	printf ("Loi . Vui long nhap lai \n");
				}
		}while (a<=0);
		
		int arr[a];
		
		for (int i = 0 ; i < a ; i++){
			printf ("Nhap phan tu thu %d cua mang : ",i+1);
			scanf ("%d",&arr[i]);
		}
		printf ("gia tri cua mang la : ");
		for (int i = 0 ; i < a ; i++){
			printf ("%d ",arr[i]);
		}  
	return 0 ;
}
