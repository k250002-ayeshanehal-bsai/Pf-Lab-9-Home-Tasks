#include <stdio.h>
#include <string.h>

char *formatname(char *first, char *last){
	
	static char fullnamearray[150];
	
	strcpy(fullnamearray,first);
	
	strcat(fullnamearray," ");
	
	strcat(fullnamearray,last);
	
	return fullnamearray;
}

int main(){
	
	char first[10];
	char last[10];
	
	printf("Please enter your first name:\n");
	scanf("%s",first);
	
	printf("Please enter your last name:\n");
	scanf("%s",last);
	
	char *fullname=formatname(first,last);
	
	printf("Your full name in a proper formatted form is :%s\n",fullname);
	
	return 0;
}
