#include <stdio.h>
#include <stdbool.h> 
#include <string.h>

#define MAX_LENGHT 12

bool isPalindrome(int x) {
    char number[MAX_LENGHT];
	sprintf(number, "%i", x);

	int i = 0, lenght = strlen(number);

	for(i = 0; i < lenght/2; i++)
	    if(number[i] != number[lenght-i-1]) return false;

	return true;
}

int main(void){
	int x;
	
	scanf("%i", &x);
	printf("%d", isPalindrome(x));
}