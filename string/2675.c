#include<stdio.h>
#include<string.h>
int main() {
	
	int t;
	
	scanf("%d", &t);
	
	for (int i = 0; i < t; i++) {
		int r;
		char s[21];

		scnaf("%d %s", &r, s);

		for (int i = 0; i < strlen(s); i++) {
			for (int j = 0; j < r; j++) {
				printf("%c", s[i]);
			}
			printf("\n"); //집가고싶다..
		}
		return 0;

	}

	
}