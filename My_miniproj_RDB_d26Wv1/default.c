#include "default.h"
#include <windows.h>

void gotoxy(int x, int y) {
	//x, y 좌표 설정
	COORD pos = { x,y };
	//커서 이동
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}


int giveMoreMemory(int index) {
	return (((index / 10) + 2) * 10); 
}