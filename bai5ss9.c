#include <stdio.h>

int main (){
	int n ;
	do {
		printf ("Nhap tong phan tu cua mang : ");
		scanf ("%d",&n);
		if (n<=0)
		printf ("Loi . Vui long nhap lai \n");
	}while (n <= 0);
	
	int arr[n];	
	int evenNumbers = 0 ;
	int odd = 0 ;
	
	for (int i = 0 ; i < n ; i++){
		printf ("Nhap phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]);
	}
		
	printf ("\nCac so chan trong mang la :");
	for (int i = 0 ; i < n ; i++){
		if (arr[i] % 2 == 0){
			printf ("%d ",arr[i]);
			evenNumbers++;
		}
    }
    		
	printf ("\nCac so le trong mang la :");
	for (int i = 0 ; i < n ; i++){
		if (arr[i] % 2 != 0){
			printf ("%d ",arr[i]);
			odd++;
		}
    }
    
    printf ("\nTong so chan = %d",evenNumbers);
    printf ("\nTong so le = %d",odd);
    
	return 0 ;
}
