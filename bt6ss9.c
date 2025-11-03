#include<stdio.h>
#include<math.h>
int main(){
	int n,x,arr[100];
	
	printf("Nhap vao so phan tu :");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("Nhap vao so thu %d ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap vao gia tri can tim :");
	scanf("%d",&x);
	
	printf("Vi tri xuat hien cua %d :",x);
	
	
	int See=0; 
	for(int i=0;i<n;i++){
		if(arr[i]==x){
			printf("%d",i);
			See=1; 
		}
	}
	if(See==0){
		printf("Khong co trong mang "); 
	} 
	return 0; 
}
