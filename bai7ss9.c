#include <stdio.h>
int main(){
	int n;
	printf("nhap so phan tu cua mang ");
	scanf("%d", &n);
	
	int a[n];
	for(int i = 0; i < n; i++){
		printf("nhap phan tu chu %d \n", i + 1);
		scanf("%d", &a[i]);
	}
	
	int i, j, temp;
	i = 0;
	j = n-1;
	while (i < j){
		temp = a[i];
		a[i] = a[j];
		a[j] = temp;
		
		i++;
		j--;
		
	}
	printf("\nmang sau khi dao nguoc la \n");
	for(i = 0; i < n; i++){
		printf("%d ", a[i]);
	}
	
	return 0;
}
