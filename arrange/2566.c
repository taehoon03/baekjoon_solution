#include<stdio.h>
int main() {
	int A[9][9];
	int max = -1;
	int low = 0, col = 0;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			scanf("%d", &A[i][j]);
			if (A[i][j] > max) {
				max = A[i][j];
				low = i + 1;
				col = j + 1;
			}
		}
	}
	printf("%d\n%d %d\n", max, low, col);
	return 0;
}