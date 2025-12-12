#include<stdio.h>
#include<string.h>
int largestelement(int arr[],int size){
	int i;
	int max=arr[0];
	for(i = 0; i<size; i++){
	if(arr[i]>max){
	max=arr[i];
	}
	}
return max;
}
int main()
{
	int arr[] = {56,88,32,11,65};
	int size = 5;
    int result =largestelement(arr,size);
	printf("largest of array:%d \n",result);
	return 0;
}

