#include <stdio.h>

void inputData(int arr[]){
	printf("---Entering Patient Information for Hospital Record---\n\n");
	for (int i=0;i<7;i++){
		printf("Enter the number of patients on  day %d: " ,i+1);
		scanf("%d",&arr[i]);
	}
}

float displayAverage(int arr[]){
	float total=0.0;
	for (int i=0; i<7;i++){
		total=total+arr[i];
	}
	return total / 7;
	
}

void paceDay(int arr[]){
	int maxnum = arr[0];
	int minnum = arr[0];
	int maxday=0;
	int minday=0;
	
	for (int i=1;i<7;i++){
		if (arr[i] > maxnum){
			maxnum=arr[i];
			maxday=i;
		}
		if (arr[i] < minnum){
			minnum=arr[i];
			minday=i;
			
		}
	}
	
	printf("The busiest day was day %d with %d patients.\n",maxday+1,maxnum);
	printf("The slowest day was day %d with %d patients.\n",minday+1,minnum);
	
}

int main(){
	int userdata[7];
	
	inputData(userdata);
	
	float average=displayAverage(userdata);
	printf("The average number of patients is %.2f \n",average);
	
	paceDay(userdata);
	
	return 0;
}
