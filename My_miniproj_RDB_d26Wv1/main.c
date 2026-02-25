// 9-2

#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>
#include "crand.h"
#include "data_property.h"

//typedef struct dice {
//	int slice1;
//	int slice2;
//	int slice3;
//	int slice4;
//	int slice5;
//	int slice6;
//} DICE;
//
//DICE dice_random = { 0,0,0,0,0,0 };
//
//void gotoxy(int x, int y) {
//	//x, y 좌표 설정
//	COORD pos = { x,y };
//	//커서 이동
//	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
//}
//
//
//void interface_display() {
//	printf("1->\n");
//	printf("2->\n");
//	printf("3->\n");
//	printf("4->\n");
//	printf("5->\n");
//	printf("6->\n");
//}
//
//void build(DICE* dice_pointer, int num) {
//	switch (num) {
//		case 1: (dice_pointer->slice1)++; break;
//		case 2: (dice_pointer->slice2)++; break;
//		case 3: (dice_pointer->slice3)++; break;
//		case 4: (dice_pointer->slice4)++; break;
//		case 5: (dice_pointer->slice5)++; break;
//		case 6: (dice_pointer->slice6)++; break;
//	}
//}
//
//void display(DICE* dice_pointer) {
//	gotoxy(3, 0); printf("%d", dice_pointer->slice1);
//	gotoxy(3, 1); printf("%d", dice_pointer->slice2);
//	gotoxy(3, 2); printf("%d", dice_pointer->slice3);
//	gotoxy(3, 3); printf("%d", dice_pointer->slice4);
//	gotoxy(3, 4); printf("%d", dice_pointer->slice5);
//	gotoxy(3, 5); printf("%d", dice_pointer->slice6);
//}
//
//int dice_rand() {
//	return rand() % 6 + 1;
//}
//
//int main(void) {
//	
//	int trial = 10000;
//	interface_display();
//
//	int random_dice_value = 0;
//
//	srand((unsigned)time(NULL));
//
//	for (; trial >= 1; trial--) {
//		random_dice_value = randR(1,6);
//		build(&dice_random, random_dice_value);
//		display(&dice_random);
//		/*Sleep(1);*/
//	}
//
//	return 0;
//}

//int main(void) {
//	GRAPH_POINT arr[5] = { {"name1",1,2}, {"name2",2,20},{"name3",3,1},{"name4",4,8},{"name",5,16} };
//
//	graph(arr);
//
//
//	getchar();
//
//	return 0;
//}


#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include "input.h"
#include "default.h"

char* input_buffer; //25~30일때 넉넉하게 사이즈 늘리지, 30*n - 5 ~ 30*n

int main(void) {
	startDisplay();

	while (true) {
		input();
		inputSign();
		puts(input_buffer);
		int i = 0;
		i++;
		if (i > 5) break;
	}
	free(input_buffer);
	return 0;
}

//별 최대 개수를 정해놓고 비율에 따라 만들면 되잖아!