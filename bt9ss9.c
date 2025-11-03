#include<stdio.h>
#include<math.h>
int main(){
	int arr[] = {2, 5, 3, 2, 8, 5, 2, 3, 5, 5};
	int n = sizeof(arr) / sizeof(arr[0]);
	int maxdem=0;
	int savemax;
	 
	for (int i = 0; i < n; i++) {
        int dem = 0;

    for (int j = 0; j < n; j++) {
        if (arr[i] == arr[j]) {
                dem++;
        }
    }

        
        if (dem > maxdem) {
            maxdem = dem;
            savemax = arr[i];
        }
    }


    printf("Phan tu xuat hien nhieu nhat la: %d\n",savemax);
    printf("So lan xuat hien: %d\n", maxdem);

    return 0; 
	 	
}

