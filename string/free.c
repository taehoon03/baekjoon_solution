#include<stdio.h>
#include<string>
int main() {
	char s[1000001];
	fgets(s, sizeof(s),stdin);
	int len = strlen(s);
	int count = 0;
	for (int i = 0; i < len; i++) {
		if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) {
			count++;
		}
	}
	printf("%d\n", count);
	return 0;
	
}
