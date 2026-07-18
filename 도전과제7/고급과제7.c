#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void findStr();

void main() {
	findStr();
}

void findStr() {
	char str[2][100];
	int size[2];

	printf("최대 99개 문자 입력 <inputStr>: ");
	scanf("%s", &str[0]);
	for (int j = 0; j < 100; j++) {		//문자열의 길이 찾기
		if (str[0][j] == 0) {			//문자열의 뒤에 오는 NULL 값(0) 찾기
			size[0] = j;			//인덱스는 0부터 시작 -> 문자열의 길이는 NULL 값의 인덱스와 동일
			break;
		}
	}
	
	printf("찾는 문자열 <subStr>: ");
	scanf("%s", &str[1]);
	for (int j = 0; j < 100; j++) {		//문자열의 길이 찾기
		if (str[1][j] == 0) {			//문자열의 뒤에 오는 NULL 값(0) 찾기
			size[1] = j;			//인덱스는 0부터 시작 -> 문자열의 길이는 NULL 값의 인덱스와 동일
			break;
		}
	}

	int index[99];		//찾는 문자열의 위치
	int count = 0;		//찾는 문자열의 개수

	for (int i = 0; i <= size[0] - size[1]; i++) {		//대상 문자열 길이에서 찾는 문자열 길이를 뺀 값이 가능한 마지막 위치임
		if (str[0][i] == str[1][0]) {		//해당 인덱스의 문자열 값이 찾는 문자열의 첫 문자일 때
			int j;
			for (j = 0; j < size[1]; j++) {		//찾는 문자열의 길이만큼 검사
				if (str[0][i + j] != str[1][j]) {		//도중 한 문자라도 다르면 해당 인덱스 넘어가기
					break;
				}
			}

			if (j == size[1]) {		//j가 찾는 문자열의 길이와 동일	->	시작 인덱스부터 문자열이 모두 일치함
				index[count] = i + 1;	//해당 인덱스+1을 저장	-> 인덱스는 0부터 시작함
				count++;			//찾은 위치의 개수 증가
			}
		}
	}

	if (count > 0) {		//찾는 문자열이 하나 이상 존재할 때
		printf("%s의 위치: ", str[1]);	//문자열의 위치 출력
		for (int i = 0; i < count; i++) {
			printf("%d ", index[i]);
		}
	}
	else {			//찾는 문자열이 존재하지 않을 때, 문자열이 없음을 출력
		printf("%s가 존재하지 않습니다.");
	}
}