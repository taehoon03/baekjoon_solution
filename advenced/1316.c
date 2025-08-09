#include<stdio.h>
int main() {
	int n, count = 0;
	char word[101];
	scanf("%d", &n);

	for (int j = 0; j < n; j++) {
		scanf("%s", word);

		int seen[26] = { 0 };
		char prev = '\0';
		int isgroup = 1;

		for (int i = 0; word[i] != '\0'; i++) {
			char curr = word[i];
			if (curr != prev) {
				if (seen[curr - 'a'] == 1) {
					isgroup = 0;
					break;
				}
				seen[curr - 'a'] = 1;
			}
			prev = curr;
		}
		if (isgroup) {
			count++;

		}
	}
	printf("%d", count);
		
	return 0;
}