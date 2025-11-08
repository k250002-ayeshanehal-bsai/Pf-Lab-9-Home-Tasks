#include <stdio.h>

void bonuscalc(float salary){
	float bonus=0.0;
	float total=0.0;
	if (salary <30000){
		bonus=0.20*salary;
		total=salary+bonus;
	}
	else{
		bonus=0.10*salary;
		total=salary+bonus;
	}
	
	printf("The bonus is %.2f:\n",bonus);
	printf("The increased total salary now is %.2f:\n",total);
	
}
int main(){
	
	float salary;
	for (int i=0;i<5;i++){
		printf("Person %d Please Enter your salary:\n",i+1);
		scanf("%f",&salary);
		bonuscalc(salary);
		printf("\n\n");
	}
	
}
