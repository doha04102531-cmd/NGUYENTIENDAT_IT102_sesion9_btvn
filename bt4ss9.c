#include<stdio.h>
#include<math.h>
int main(){
	int n,arr[100];
	float average,sum=0;
	
	printf("Nhap so phan tu cua n :");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
		sum+=arr[i];
	} 
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	average = sum;
	printf("\nGia tri trung binh cua cac phan tu la:%.2f",average);

	
}


