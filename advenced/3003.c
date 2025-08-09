#include<stdio.h>
int main() {
	int arr[6];
	int original[6] = { 1,1,2,2,2,8 };

	for (int i = 0; i < 6; i++) {
		scnaf("%d", arr[i]);
	}
	for (int i = 0; i < 6; i++) {
		printf("%d", original[i] - arr[i]);
	}
	printf("\n");
	return 0;
}