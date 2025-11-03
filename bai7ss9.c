#include <stdio.h>

int main (){
	int n ;
	do{
	printf ("Nhap tong so phan tu : ");
	scanf ("%d",&n);
	if (n<=0)
	printf ("Loi . Vui long nhap lai !!");
	}while (n<= 0 );
	
	int arr[n];
	for (int i = 0 ; i < n ; i++){
		printf ("Nhap phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]);
	}
	
	int i = 0 ;
	int j = n - 1;
	while (i<j){
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp ;
		i++;
		j--;
	} 
	
	printf ("Mang sau khi doi la : ");
	for (int k = 0 ; k < n ; k++){
		printf ("%d ",arr[k]);
	}
    return 0 ;
}
