#include<stdio.h>
#include<ctype.h>
int main() {
	char s[1000001];
	int alp[26] = { 0 };

	scanf("%s", s);

	for (int i = 0; s[i] != '\0'; i++) {
		int cn = toupper(s[i]);
		alp[cn - 'A']++;
	}
	int max = 0;
	int index = -1;
	int dup = 0;
	for (int i = 0; i < 26; i++) {
		if (alp[i] > max) {
			max = alp[i];
			index = i;
			dup = 0;
		}
		else if (alp[i] == max) {
			dup = 1;
		}
	}
	if (dup) {
		printf("?\n");
	}
	else {
		printf("%c\n", index + 'A');
	}
	return 0;
}