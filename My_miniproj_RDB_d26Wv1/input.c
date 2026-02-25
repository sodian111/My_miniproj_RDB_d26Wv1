#include <stdio.h>
#include "input.h"
#define _CRT_SECURE_NO_WARNINGS

void input_clear(char* str) {
	int i = 0;
	while (str[i]) {
		if (i >= 50) return; //위험방지용
		str[i] = NULL;
		i++;
	}
	return;
}