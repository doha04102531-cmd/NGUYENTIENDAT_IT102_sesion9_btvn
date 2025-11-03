#include<stdio.h>
#include<math.h>
int main(){
	int n,arr[100];
	int songuyento(int x){
	if(x<2) return 0;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0) return 0; 
	}	
	return 1; // 1 la khi xac nhan dc n la so nt 
	}
	
	printf("Nhap vao so phan tu :");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("Nhap vao so thu %d ",i);
		scanf("%d",&arr[i]);
	}
	int sum=0;
	for(int i=0;i<n;i++){
		if(songuyento(arr[i])){
			printf("%d ",arr[i]); 
			sum+=arr[i]; 
		}
	}
	printf("Tong cac so nguyen to trong mang la : %d ",sum);
	
	return 0; 
}


