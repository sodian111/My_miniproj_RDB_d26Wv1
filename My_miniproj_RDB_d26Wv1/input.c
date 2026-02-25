#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "input.h"
#include "default.h"
#include "interface.h"
int size_input_buffer = 10;


char* simple_input;

//
//void input_clear(char* str) {
//	int i = 0;
//	while (str[i]) {
//		if (i >= 50) return; //위험방지용
//		str[i] = NULL;
//		i++;
//	}
//	return;
//}
//


void input() {
	interfaceDisplay();
	
	// 버퍼 문자열에 사용할 인덱스 변수
	int i = 0;

	// 입력 문자열에 필요한 메모리 공간 변수
	int memory_space = 10;

	// 입력 문자열의 디폴트 메모리 공간 할당
	input_buffer = (char*)calloc(sizeof(char), memory_space);

	// 입력을 input_buffer에 할당시키는 while 반복문. \TIL : while, if 등의 코드 블럭은 역할을 위에 써주면 좋을 것 같습니다.
	while (true) {
		// 메모리 공간이 2칸 남았을 때마다 메모리 10칸 재할당 후 memory_space에 할당.
		if ((i % 10) == 7) {
			memory_space = getMoreMemory(i, &input_buffer);
		}
		// 입력 문자열에다가 버퍼에 있는 문자를 하나씩 할당.
		input_buffer[i] = getchar();

		// 입력 '\n'이 할당되었을 땐 NULL문자로 변환 후 종료.
		if (input_buffer[i] == '\n') {
			input_buffer[i] = '\0';
			break;
		}

		// 입력 '\n'이 아니면 계속해서 다음 칸 할당.
		else {
			i++;
		}
	}
	size_input_buffer = memory_space;

}


//\note:음 간략화가 필요할까? a = 30   0  -> 이것도 인식하면 이상한데...
void inputSign() {
	// 입력 문자열과 간략화 입력에 쓰일 인덱스 변수
	int i_input = 0, i_s_input = 0;

	// 입력 문자열에 필요한 메모리 공간 변수
	int memory_space = 10;

	// 간략 문자열의 디폴트 메모리 공간 할당
	simple_input = (char*)calloc(sizeof(char), 10);

	// 입력 문자열이 0일때까지.
	while (input_buffer[i_input]) { 
		// 메모리 공간이 2칸 남았을 때마다 메모리 10칸 재할당.
		if ((i_s_input % 10) == 7) {
			memory_space = checkNeedMemory(i_s_input);
			simple_input = realloc(simple_input, memory_space); //재할당에 실패했을땐 어떡하지?
		}

		// 간략화 과정.
		if (input_buffer[i_input] == ' ') {
			i_input++;
			continue;
		}
		else {
			input_buffer[i_s_input] = input_buffer[i_input];
			i_input++;
			i_s_input++;
		}
	}
	simple_input[i_s_input] = '\0';

	//입력 신호를 보내, 판단함.

	return;
}

int inputTree() {
	enum CASE case_input = DEFAULT;


}