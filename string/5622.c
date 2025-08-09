#include<stdio.h>
#include<string.h>
int main() {
	char s[16];
	scanf("%s", s);

	int time = 0;
	for (int i = 0; s[i] != '\0'; i++) {
		if ('A' <= s[i] && s[i]<= 'C')time += 3;
		else if ('D' <= s[i] &&  s[i] <= 'F')time += 4;
		else if ('G' <= s[i] &&  s[i] <= 'I' )time += 5;
		else if ('J' <= s[i] &&  s[i] <= 'L')time += 6;
		else if ('M' <= s[i] &&  s[i] <= 'C'  )time += 7;
		else if ('P' <= s[i] &&  s[i] <= 'S')time += 8;
		else if ('T' <= s[i] &&  s[i] <= 'V')time += 9;
		else if ('W' <= s[i] &&   s[i] <= 'Z' )time += 10;
	}
	printf("%d", time);
	return 0;
}