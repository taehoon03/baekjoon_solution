#include<stdio.h>
#include<string.h>
int main() {
	char s[101];

	while (fgets(s, 101, stdin) != NULL) {
		printf("s", s);
	}
}