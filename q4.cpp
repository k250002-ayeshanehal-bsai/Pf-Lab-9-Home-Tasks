#include <stdio.h>

int byvalue(int a){
	
	a=80;
	return a;
}

int byreference(int *a){
	
	*a=65;
	return *a;
}








int main(){
	
	int a;
	a=50;
	
	printf("-----Below is the example of calling by value-----\n");
	
	printf("Before the call of the function a was: %d\n",a);
	
	printf("During the function call a was changed to %d\n",byvalue(a));
	
	printf("This statement shows that a was changed in its local copy and it still has the original value that is : %d\n\n\n",a);
	
	
	printf("---------Below is the function example of calling by reference!-------\n");
	
	printf("----------a before the function call was 50!-----------\n");
	
	printf("a during function call is %d\n",byreference(&a));
	
	printf("It is to be noted that the original memory location of a has been modifed to a new value that is %d\n",a);
	
	
}
