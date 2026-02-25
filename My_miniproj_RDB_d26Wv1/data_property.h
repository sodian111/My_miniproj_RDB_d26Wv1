#pragma once

#ifndef MAX_STAR_LEN
#define MAX_STAR_LEN 10
#endif
typedef struct graph_x_y {
	char* name; //필요하면 동적 할당하는 걸로 합시다.
	int x;
	int y;
} GRAPH_POINT;

//int getGraphY(int y, int max);
//
//void graph(GRAPH_POINT* pG);