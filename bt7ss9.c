#include<stdio.h>
#include<math.h>
int main(){
	int n,arr[100];
	
	printf("Nhap vao so phan tu :");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("Nhap vao so thu %d ",i);
		scanf("%d",&arr[i]);
	}
     
	int i=0,j=n-1,luutru;
 	
	while(i<j){
		luutru=arr[i];
		arr[i]=arr[j];
		arr[j]=luutru;
		i++;
		j--; 
	} 
	
	printf("\nMang sau khi dao nguoc la: ");
    
	for (int k = 0; k < n; k++) {
        printf("%d ", arr[k]);
    }

    return 0;
}

