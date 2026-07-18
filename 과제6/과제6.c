#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int S[20];		//집합과 집합의 크기를 전역변수로 선언, 모든 함수에서 참조 가능
int size = 0;

void add(int x);
void remove_(int x);
int check(int x);
void toggle(int x);
int func_name();		//함수 이름을 입력받고 판단하는 함수, 존재하지 않는 함수는 -1, 존재하는 함수는 0~6을 반환

void main() {
	printf("연산을 선택하세요. (1 <= x <= 20 )\n");
	printf("add X\n");
	printf("remmove X\n");
	printf("check X\n");
	printf("toggle X\n");
	printf("all 0\n");
	printf("empty 0\n");

	while (1) {
		int type = func_name();		//입력된 함수 정보 저장
		int num;		
		
		if (type > -1 && type < 6) {	//올바른 함수 이름일 때, 수 입력 받기
			scanf("%d", &num);
			if (type >= 4 && num != 0) {	//"all 0"과 "empty 0"은 수 입력이 0일 때 올바른 이름으로 인식
				type = -1;
			}
		}

		switch (type) {		//입력값에 따라 함수 실행
			case 0:
				add(num);
				break;
			case 1:
				remove_(num);
				break;
			case 2:
				printf("%d\n", check(num));
				break;
			case 3:
				toggle(num);
				break;
			case 4:		//all 0은 크기를 20, 1부터 20까지 순차 저장
				size = 20;;
				for (int i = 0; i < 20; i++) {
					S[i] = i + 1;
				}
				break;
			case 5:		//empty 0은 크기를 0으로 만들어 공집합으로 인식
				size = 0;
				break;
			case 6:		//exit을 입력받았을 때, 프로그램 종료
				printf("프로그램을 종료합니다.\n");
				return;
			default:	//함수 이름을 잘못 입력했을 때, 메세지 출력
				printf("잘못된 함수 이름입니다.\n");
		}

		printf("집합: { ");		//집합 출력
		for (int i = 0; i < size; i++) {
			printf("%d, ", S[i]);
		}
		printf("}\n");

	}


}

void add(int x) {
	if (x >= 1 && x <= 20) {	//x가 범위 안의 수인지 확인
		if (check(x) == 0) {	//x가 집합에 없을 때, 추가하기
				S[size] = x;
				size++;
		}
	}
	else {
		printf("잘못된 범위의 수 입니다.\n");
	}
	
}

void remove_(int x) {		
	if (x >= 1 && x <= 20) {	//x가 범위 안의 수인지 확인
		if (check(x) == 1) {	//x가 집합에 존재할 때, 제거하기
			for (int i = 0; i < size; i++) {
				if (S[i] == x) {
					for (int j = i; j < size - 1; j++) {		//x가 있는 인덱스부터 한 칸씩 옮기기, x는 다음 수로 덮어씌워짐
						S[j] = S[j + 1];
					}
				}
			}
			size--;
		}
	}
	else {
		printf("잘못된 범위의 수 입니다.\n");
	}
}

int check(int x) {
	for (int i = 0; i < size; i++) {
		if (S[i] == x) {		//집합의 크기만큼 인덱스 확인, x가 존재할 때 바로 1 반환
			return 1;
		}
	}
	return 0;
}

void toggle(int x) {
	if (x >= 1 && x <= 20) {
		if (check(x) == 1) {	//x가 존재하면 remove 실행
			remove_(x);
		}
		else {
			add(x);			//x가 없으면 add 실행
		}
	}
	else {
		printf("잘못된 범위의 수 입니다.\n");
	}
}

int func_name() {
	char func_list[7][6] = {		//실행할 함수(연산) 이름 리스트
		"add",
		"remove",
		"check",
		"toggle",
		"all",
		"empty",
		"exit"
	};
	char input[7] = { 0 };		//문자열을 입력 받을 변수, 배열 크기는 문자열 끝의 NULL값 때문에 최대 글자 수 6이 아닌 7

	printf("\ninput: ");
	scanf("%s", &input);

	for (int i = 0; i < 7; i++) {		//함수 이름에서 입력과 일치하는 이름 찾기
		int j;
		for (j = 0; j < 6; j++) {
			if (input[j] != func_list[i][j]) {		//한 글자라도 다를 경우, 다음으로 넘어감
				break;
			}
		}
		if (j == 6) {		//6 글자 모두 일치할 경우, 해당 함수를 가리키는 값 반환
			return i;
		}
	}

	return -1;		//일치하는 함수가 없을 때, 오입력을 가리키는 -1 반환
}