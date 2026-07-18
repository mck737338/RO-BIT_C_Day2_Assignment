#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	char func_name[7][6] = {
		"add",
		"remove",
		"check",
		"toggle",
		"all",
		"empty",
		"exit"
	};
	char b[6] = { 0 };
	int c;

	for (int i = 0; i < 7; i++) {
		for (int j = 0; j < 6; j++) {
			printf("%d ", func_name[i][j]);
		}
		printf("\n");
	}

	scanf("%s", &b);

	for (int i = 0; i < 6; i++) {
		printf("%d ", b[i]);
	}

	printf("\n%d", (*func_name[0] == *b));
	

}