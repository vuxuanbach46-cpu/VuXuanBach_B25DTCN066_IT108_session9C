#include <stdio.h>
#include <math.h>

int main (){

	int n  ;
	do{
	printf ("Nhap so phan tu cua mang : ");
	scanf ("%d",&n);
	if (n<=0)
	printf ("Loi . Vui long nhap lai ");
	}while (n<=0);
	
	int arr[n];
	
	for (int i = 0 ; i < n ; i++){
		printf ("Nhap phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]);
	}
	
	int sum = 0 ;
	int found = 0 ;
	for (int i = 0 ; i < n ; i++){
		int num = arr[i]; 
		int isPrime = 1 ;
		if (num < 2){
			isPrime = 0;
		}else{
			for (int j = 2 ; j <= sqrt(num); j++)
			{
				if (num % j == 0){
				isPrime = 0;
				break ;
				}
			}
		}
		if(isPrime==1){
			if(found==0)
			printf ("Cac so nguyen to la : ");
			
			printf ("%d ",num);
			sum = sum + num ;
			found = 1 ;
		}
	}
	if (!found){
		printf ("Khong ton tai so nguyen to trong mang ");
	}else{
		printf ("\nTong cac so nguyen to la %d ",sum);
	}
	
	
	return 0;
}
