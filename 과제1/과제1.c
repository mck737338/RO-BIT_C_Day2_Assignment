#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void prt_star(int size, int type);		//*을 출력하는 함수, 사이즈와 종류를 인자로 받고, 예외처리 후 문자 출력, '짝수도 가능'
int judge_is_in(int size, int type, int y, int x);	
//해당 위치에 *을 출력할지 판별하는 함수, y, x에 행, 열 값을 전달하면 *이 있는 위치는 1, 아니면 0을 반환
//삼각형을 이루는 직선과의 위치 관계를 이용해 판단

void main() {
	int size, type;
	
	printf("Input size and type: ");
	scanf("%d %d", &size, &type);

	prt_star(size, type);
}

void prt_star(int size, int type) {
	//종류1, 2는 행의 길이가 size/2의 반올림과 같다.	ex)size: 5 -> 행 길이 = 3, size: 4 -> 행 길이 2
	//종류3, 4는 행과 열의 길이가 모두 size와 같다.
	int row = size;
	int col;
	if (type < 1 || type > 4) {	//종류가 1~4가 아닐 때 에러 메세지 출력
		printf("ERROR: Invalid Type Input\n");
		return;
	}
	else if (type <= 2) {
		col = (int)((size + 1.0) / 2.0);	//0.5를 더하고 버림을 하는 것과 반올림의 결과는 같음
	}
	else {
		col = size;
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			int judgement = judge_is_in(size, type, i, j);		//현재 행과 열의 위치에 별이 있는지 판별, 있다면 1, 없다면 0
			if (judgement == 1) {		//*이 있는 위치에 * 출력
				printf("*");
			}
			else {						//아니라면 빈칸 출력
				printf(" ");
			}
		}
		printf("\n");		//줄바꿈 문자 출력
	}
}

int judge_is_in(int size, int type, int row, int col) {
	//종류1~4 모두 벽과 두 직선으로 표현이 가능함
	//	->	*여부를 두 직선의 방정식과의 상하 관계로 판단 가능
	float x1, x2;	//같은 y 값일 때 두 직선의 x좌표 -> 상하 관계 판단의 기준점
					//자료형 float 사용: size가 짝수인 경우, 소숫점을 통해 직선과의 관계를 이분법적으로 알 수 있음
	switch (type) {

		case 1:		//종류1
			x1 = row;	//직선1: y = x
			x2 = size - 1 - row;	//직선2: y = - x + size - 1
			if (col <= x1 && col <= x2) {		//현재 좌표가 두 직선보다 왼쪽일 때
				return 1;
			}
			else {
				return 0;
			}
			break;
		
		case 2:		//종류2
			x1 = row - (size - 1) / 2;	//직선1: y = x + (size - 1) / 2
			x2 = -row + (size - 1) / 2;	//직선2 :y = - x + (size - 1) /2
			if (col >= x1 && col >= x2) {		//현재 좌표가 두 직선보다 오른쪽일 때
				return 1;
			}
			else {
				return 0;
			}
			break;
		
		case 3:		//종류3
			x1 = row;				//직선1: y = x
			x2 = - row + size - 1;	//직선2: y = - x + (size - 1)
			if (col >= x1 && col <= x2) {	//두 직선 또는 두 직선보다 위에 있을 때
				return 1;
			}
			else if (col >= x2 && col <= x1) {	//두 직선보다 아래에 있을 때
				return 1;
			}
			else {
				return 0;
			}
			break;
		
		case 4:		//종류4
			x1 = row;				//직선1: y = x
			x2 = (size - 1) / 2.0;	//직선2: x = (size - 1)2
			if (col >= x1 && col <= x2) {	//두 직선 또는 두 직선보다 위에 있을 때
				return 1;
			}
			else if (col >= x2 && col <= x1) {	//두 직선보다 아래에 있을 때
				return 1;
			}
			else {
				return 0;
			}
			break;
		default:		//입력값을 직접 받지 않음, 예외처리 된 자료만 전달됨	->	예외처리 불필요
			;
	}
	

}