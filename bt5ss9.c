#include<stdio.h>
#include<math.h>
int main(){
	int n,arr[100];
	
	printf("Nhap vao so phan tu cua mang :");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("Nhap so thu %d:",i);
		scanf("%d",&arr[i]);
	}
	printf("Cac so chan trong mang la:");
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			printf("  %d  ",arr[i]);
		}
	}
	printf("\nCac so le trong mang la:");
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			printf("  %d  ",arr[i]); 
		} 
	}
	printf("\nTong so chan =");
	int dem=0;
	for(int i=0;i<n;i++){
	if(arr[i]%2==0){
	
	dem++;
	 
	}
 } 
 printf(" %d",dem);
    int dem2=0; 
	printf(" \nTong so le ="); 
	for(int i=0;i<n;i++){
	if(arr[i]%2==1){
	dem2++;
}
}
printf("%d",dem2); 
}
