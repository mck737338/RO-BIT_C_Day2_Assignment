#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


void main() {
	int array[128];
	int n, b, b_index;

	printf("N: ");
	scanf("%d", &n);

	printf("B: ");
	scanf("%d", &b);

	printf("\n");
	for (int i = 0; i < n; i++) {
		scanf("%d", &array[i]);
		if (array[i] == b) {
			b_index = i;
		}

		if (array[i] < 1 || array[i] > n) {		//1 ~ N 범위 밖의 수를 입력받으면 종료
			printf("\nERROR: Out of Range 1 ~ %d", n);
			return;
		}

		for (int j = 0; j < i; j++) {	//이미 입력한 수를 입력하면 종료
			if (array[i] == array[j]) {
				printf("ERROR: Each Num Can't Be Used Twice");
				return;
			}
		}
	}
	
	int count = 0;
	for (int i = 1; i <= n; i += 2) {		//i는 부분 수열의 길이, 1부터 N 사이의 홀수를 길이로 사용
		for (int j = 0; j < i; j++) {		//시작 인덱스를 한 칸씩 이동
			int f_index = b_index - j;		//B 값을 포함해야 하므로, B의 인덱스가 시작 인덱스의 기본값
			if (f_index + i > n || f_index < 0) {	//부분 수열의 처음 또는 끝 인덱스가 범위를 벗어난 경우는 스킵
				continue;
			}

			int up = 0, down = 0;		//B보다 크거나 작은 수 세기
			for (int k = 0; k < i; k++) {
				if (array[f_index + k] < b) {
					down++;
				}
				else if (array[f_index + k] > b) {
					up++;
				}
			}

			if (up == down) {	//B가 중앙값임 -> B보다 큰 수와 작은 수의 개수가 같음
				count++;		//조건을 만족하는 부분 수열의 개수 증가
			}
		}
	}

	printf("\n중앙값이 %d인 부분수열의 개수: %d", b, count);
}
