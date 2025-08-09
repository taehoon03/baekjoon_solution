#include<stdio.h>
#include<string.h>
int main() {
	char word[1000001];
	fgets(word, sizeof(word), stdin);

	int len = strlen(word);
	int count = 0;

	if (word[len - 1] == '\n') {
		word[len - 1] = '\0';
		len--;
	}
	for (int i = 0; i < len; i++) {
		if ((i == 0 && word[i] != ' ') || (word[i] != ' ' && word[i - 1] ==' ')) {
			count++;
		}
	}
	printf("%d", count);
	return 0;
}
