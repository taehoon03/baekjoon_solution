#include<stdio.h>
#include<string.h>
int main() {
	char s[101];
	scanf("%s", s);

	int len = strlen(s);
	int pal = 1;
	for (int i = 0; i < len; i++) {
		if (s[i] != s[len - 1 - i]) {
			pal = 0;
			break;
		}
		
	}
	printf("%d", pal);

	return 0;
}