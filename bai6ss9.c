#include <stdio.h>

int main (){
	int n ;
	
	do{
	printf ("Nhap tong gia tri cua mang : ");
	scanf ("%d",&n);
	if (n<=0)
	printf ("Loi . vui long nhap lai ");
    }while (n<=0);
    
    int arr[n];
    
    for (int i = 0 ; i < n ; i++){
    	printf ("Nhap phan tu thu %d :",i+1);
    	scanf ("%d",&arr[i]);
	}
	
	int needToFind ;
	int found = 0 ;
	
	printf ("Nhap gia tri can tim : ");
	scanf ("%d",&needToFind);
	
	printf ("Cac vi tri xuat hien : ");
	for (int i = 0 ; i < n ;i++){
		if (arr[i] == needToFind){
			printf ("%d ",i+1);
			found = 1 ;
		}
	}
	if (!found)
	printf ("Khong ton tai gia tri vua nhap trong mang ");
	return 0 ;
}
