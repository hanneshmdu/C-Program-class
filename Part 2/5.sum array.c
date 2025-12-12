#include<stdio.h>
#include<string.h>
int findsumofarray(int arr[],int size){
	
		int i;
	int sum=0;
	for(i = 0; i<size; i++){
	sum += arr[i];
	return sum;
	}
}
int main()
{
	int arr[] = {10,20,30,40,50};
	int size = 5;
int result =findsumofarray(arr,size);
	printf("Sum of array:%d \n",result);
	 
	return 0;
}

