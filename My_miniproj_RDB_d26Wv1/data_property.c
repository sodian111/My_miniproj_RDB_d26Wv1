#include "data_property.h"
#include "default.h"
#include <stdio.h>
#include <windows.h>
#include <math.h>

void graph(GRAPH_POINT* pG) {
	//우선 5개로 합시다...

	int len = 10;

	int max = (pG[0].y);

	for (int i = 1; i < 5; i++) {
		if (max < (pG[i].y))
			max = (pG[i].y);
	}
	int len_i = 0;
	for (int i = 0; i < 5; i++) {
		len_i = (int)floor(((double)(pG[i].y) / max) * 10);
		for (int y = 16; y >= 16 - len_i; y--) {
			gotoxy(3 * i, y); //(value/max * 10) <- 여기서 10은 len임.
			printf("*");
			if (y == 16 - len_i) {
				gotoxy(3 * i, y - 1);
				printf("%d", pG[i].y);
				gotoxy(3 * i, 17);
				printf("%d", pG[i].x);
			}
		}
	}

}