#define _CRT_SECURE_NO_WARNINGS
#include "decision_tree.h"
#include "input.h"
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int isAlloc() {
	//sscanf의 반환값을 저장할 변수
	int return_count = 0;

	//입력 문자열을 받아 판단하는 데 사용할 문자열
	char *decision_buffer;

	//입력 문자열의 크기만큼 공간을 할당 받는다.
	decision_buffer = calloc(sizeof(char), size_input_buffer);

	return_count = sscanf(input_buffer, "%*[^=]%[=]", decision_buffer);
	
	if (return_count == 0) {
		free(decision_buffer);
		return false;
	}
	else {
		if (strlen(decision_buffer) != 1) {
			free(decision_buffer);
			return false;
		}
		else {

			free(decision_buffer);
			return true;
		}
	}
	free(decision_buffer);
	return false;
}

//대소문자는 구별을 하도록 하겠습니다. 요즘은 대소문자를 구별하는 게 표준이기도 하고,
// 대소문자 구별을 안해주는게 노력에 비해 메리트가 딱히 없는 것 같다는 판단.
int isCommand() {
	const char* commands[] = { NULL, "help", "clear", "clear", "exit", "rand", NULL }; //헷갈리므로 0번째는 비워두도록 하겠습니다.
	for (int i = 1; commands[i] != NULL; i++) {
		
	
	}
	
	/*for (int i = 1; commands[i] != NULL; i++) {
		if (strstr(input_buffer, commands[i]) != NULL) {
			return i;
		}
 	}*/
	return false;
}

int decision() {
	int tmp = 0;
	if (isAlloc()) {



	}
	else if (tmp = isCommand()) {
		switch (tmp) {
		case 1: break;
		case 2: break;
		case 3: break;
		case 4: break;
		case 5: break;
		case 6: break;
		}
	}

	else if (1) {
		;
	}
	//아무것도 아닐 때, (아마도 입력을 잘못 했을 때)
	else {


	}
	return 1;
}