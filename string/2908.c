#include <stdio.h>
#include <string.h>
#include <stdlib.h>  



void reverse(char* str) {
	int len = strlen(str);
	for (int i = 0; i < len / 2; i++) {
		char temp = str[i];
		str[i] = str[len - 1 - i];
		str[len - 1 - i] = temp;
	}
}
int main() {
	char num1[5], num2[5];
	scanf("%s %s", num1, num2);

	reverse(num1);
	reverse(num2);

	int a = atoi(num1);
	int b = atoi(num2);

	if (a > b) {
		printf("%d", a);
	}
	else {
		printf("%d", b);

	}
	return 0;
}
