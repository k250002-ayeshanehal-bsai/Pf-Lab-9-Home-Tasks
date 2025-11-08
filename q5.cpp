#include <stdio.h>


//*min and *max are like a variable assume them as so and so for *avg also
void analyzedata(int *arr,int n,int *max,int *min,float *avg){
	
	*min=arr[0];
	*max=arr[0];
	
	int summision=0;
	
	for(int i=0;i<n;i++){
		if (arr[i] > *max){
			*max=arr[i];
		}
		if (arr[i]<*min){
			*min=arr[i];
		}
		summision=arr[i];
	}
	
	*avg=summision/n;
	
	
	
	
}

int main (){
	
	int n;
	
	printf("Enter the number of elements you want in the array:\n");
	scanf("%d",&n);
	
	int arr[n];
	
	int max;
	int min;
	float avg;
	
	max=0;
	min=0;
	avg=0.0;
	
	printf("Taking array elements as input from the user:\n");
	
	for (int i=0;i<n;i++){
		printf("Enter array element:\n");
		scanf("%d",&arr[i]);
	}
	
	printf("Before calling the function the values of max,min and avg are: %d | %d | %.2f\n",max,min,avg);
	
	analyzedata(arr,n,&max,&min,&avg);
	
	printf("After calling the function the value of max,min,avg are: %d | %d | %.2f",max,min,avg);
}
