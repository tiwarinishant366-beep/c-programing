//W.C.P to perform insertion sort
#include<stdio.h>
int main(){
	int i, j, key,n;
	printf("enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("enter array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++){
		key=a[i];
		j=i-1;
		while(j>=0 && a[j]>key){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Array is asscending order:\n");
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	return 0;
	
}

