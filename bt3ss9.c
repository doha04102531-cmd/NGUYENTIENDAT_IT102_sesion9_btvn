#include<stdio.h>
#include<math.h>
int main(){
	int n,arr[100];
	
	printf("Nhap vao so phan tu cua mang : ");
	scanf("%d",&n);
	
	for(int i =0;i<n;i++){
	    printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
		
}
	for(int i =0;i<n;i++){
	printf(" %d  ",arr[i]);
}
	 return 0;
}

