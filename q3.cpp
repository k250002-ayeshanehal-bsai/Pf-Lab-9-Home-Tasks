// we have diff roads, each road has a diff vehicle count
// a target value which is the total number of vehicles we want to match by combining count from diff roads

#include <stdio.h>

void findingRoads(int arr[], int numofroads, int targetvalue){
	for (int i=0;i<numofroads;i++){
		for (int j=i+1;j<numofroads;j++){
			if ((arr[i] +arr[j])==targetvalue){
				printf("The roads which have a combined value equivalent to the target value are Road %d and Road %d matching to a target value of:\n",i,j,targetvalue);{
					return;
				}
			}
		}
	}
	
	printf("There are no such roads found whose combined carcount matches the target value:\n");
}

int main(){
	
	int numofroads;
		
	printf("Enter the number of roads:\n");
	scanf("%d",&numofroads);
	int arr[numofroads];

	
	int targetvalue;
	printf("Enter the target value of vehicles:\n");
	scanf("%d",&targetvalue);
	
	
	printf("Enter the vehicle count for each road:\n");
    for (int i = 0; i < numofroads; i++) {
        printf("Road %d: ", i);
        scanf("%d", &arr[i]); 
    }
	findingRoads(arr,numofroads,targetvalue);
	
	
	
	
}
