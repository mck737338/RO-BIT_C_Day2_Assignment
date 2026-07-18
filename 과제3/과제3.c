#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int play_code();

void main() {
	int return_value;
	
	return_value = play_code();		//반환 값 저장

	switch (return_value) {		//반환 값에 따라 결과 출력
		case -1:
			printf("\nERROR: 잘못된 음계가 입력되었습니다.\n");
			break;
		case 0:
			printf("\n결과: ascending\n");
			break;
		case 1:
			printf("\n결과: descending\n");
			break;
		default:
			printf("\n결과: mixed\n");

	}
}

int play_code() {
	char code[8];
	
	printf("음 입력\n");

	for (int i = 0; i < 8; i++) {
		scanf("%c", &code[i]);
		if (code[i] != 'C' && (code[i] < 'a' || code[i] > 'g')) {	//범위 바깥의 값이 입력되었을 경우, -1을 반환
			return -1;
		}
	}

	char str[2][8] = {"cdefgabC", "Cbagfedc"};

	for (int i = 0; i < 2; i++) {
		int j;
		for (j = 0; j < 8; j++) {
			if (code[j] != str[i][j]) {
				break;
			}
		}
		if (j == 8) {	
			//index가 0부터 7까지 중지 없이 실행되었을 때, i값 반환
			//ascending이면 0, descending이면 1 반환
			return i;
		}
	}

	return 2;		//순서대로 연주되지 않았을 경우, 2 반환
}