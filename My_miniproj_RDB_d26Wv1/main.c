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

int main(void) {
	GRAPH_POINT arr[5] = { {"name1",1,5}, {"name2",2,10},{"name3",3,6},{"name4",4,8},{"name",5,2} };

	graph(arr);


	getchar();

	return 0;
}



//#include <stdio.h>
//#include "input.h"
//#define _CRT_SECURE_NO_WARNINGS
//
//
//
//int main(void) {
//	char input_str[50] = "";
//
//	while (1) {
//		input_clear(input_str);
//		gets_s(input_str, 50);
//		printf(input_str);
//		printf("\n");
//		if (input_str[0] == 'E') break; //이거 됐던가 안되잖아!
//	}
//
//	return 0;
//}

//별 최대 개수를 정해놓고 비율에 따라 만들면 되잖아!