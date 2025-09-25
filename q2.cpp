#include<stdio.h>
int main(){
	char ch;
	scanf("%c",&ch);
	if(ch>='a' && ch<='z'){
		printf("the given character is lowercase");
	}
	else if(ch>='A' && ch<='Z'){
		printf("the given character is uppercase");
	}
	else if (ch>='0' &&ch<='9'){
		printf("the given character is digit");
	}
	else{
		printf("the given character is special symbol");
	}
	}