#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 8

void main() {
	int array[SIZE];

	printf("INPUT\n");
	for (int i = 0; i < SIZE; i++) {		//8개의 입력값을 받아 array에 순서대로 저장
		printf("%d: ", i);
		scanf("%d", &array[i]);
	}

	printf("\nBefore: ");		//정렬 전 배열 출력
	for (int i = 0; i < SIZE; i++){
		printf("%d ", array[i]);
	}
	printf("\n\n");


	for (int i = 0; i < SIZE; i++) {		//배열 크키만큼 반복
		int max = array[0];		//최댓값 초기화
		int m_index = 0;		//최댓값의 인덱스 초기화
		for (int j = 0; j < SIZE - i; j++) {		//처음부터 정렬되지 않은 인덱스까지 검사
			if (array[j] > max) {		//max에 저장된 값보다 큰 값을 찾았을 때
				max = array[j];			//해당 값을 max에 저장
				m_index = j;			//해당 값의 인덱스를 저장
			}
		}

		array[m_index] = array[SIZE - i - 1];		//맨 뒤 값을 최댓값의 자리에 저장
		array[SIZE - i - 1] = max;					//최댓값을 맨 뒤에 최댓값을 저장
		for (int j = 0; j < SIZE; j++) {			//정렬 과정 출력
			printf("%d ", array[j]);
		}
		printf("\n\n");
	}

	printf("OUTPUT\n");
	for (int i = 0; i < SIZE; i++) {		//결과 출력
		printf("%d: %d\n", i, array[i]);
	}
}