#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	int min, max;
	int arr[10000];		//배열의 크기 지정, 입력받는 정수는 1 ~ 10000

	printf("min: ");
	scanf("%d", &min);

	printf("max: ");
	scanf("%d", &max);

	int count = 0;		//제곱 ㄴㄴ수의 개수 초기화
	for (int i = min; i <= max; i++) {		//min부터 max까지 검사
		int j;
		for (j = 2; j <= i / 2; j++) {		//4 이상인 수는 그 절반의 제곱보다 클 수 없음	->	더 큰 제곱수는 인수가 될 수 없음
											//1 ~ 3은 가장 작은 제곱수인 4보다 작아 반복문이 실행되지 않음
			if (i % (j * j) == 0 || j * j > i) {	//제곱수가 인수거나 검사하는 값보다 클 때, 불필요한 반복 스킵
				break;
			}
		}

		if (i % (j * j) != 0) {		//제곱수가 인수가 아닐 때, 그 값을 배열에 저장하고 제곱 ㄴㄴ수의 개수 증가
			arr[count] = i;
			count++;
		}
	}

	printf("제곱 ㄴㄴ수: %d\n", count);
	for (int i = 0; i < count; i++) {
		printf("%d ", arr[i]);
	}

	
	
}