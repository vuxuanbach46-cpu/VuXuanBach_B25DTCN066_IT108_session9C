#include <stdio.h>

int main (){
	int n ; 
	do {
		printf ("Nhap tong so gia tri trong mang : ");
		scanf ("%d",&n);
		if (n<=0)
		printf ("Loi . Vui long nhap lai ");
	}while (n<=0);
	
	int arr[n];
	int sum = 0 ;
	
	for (int i = 0 ; i < n ; i++ ){
		printf ("Nhap gia tri cua phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]);
		sum += arr[i];
	}
	float avg = sum / n ;
	printf ("Gia tri trung binh la : %.2f",avg);
	return 0 ;
} 
