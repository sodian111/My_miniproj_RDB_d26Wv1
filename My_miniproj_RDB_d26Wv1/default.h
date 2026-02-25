#pragma once

#define AND &&
#define OR ||
#define IS ==
#define ISNOT !=

void gotoxy(int x, int y);

//\Description giveMoreSpace:
// name : give more space for buffer 
// func :
// - 버퍼 배열의 인덱스를 10으로 나눈 나머지가 
// 8일때마다 메모리 공간을 10을 추가로 할당함.
// 
// index = 8일때, 20을 반환함.
// index = 18일때, 30을 반환함.
// 
// parameter : 현 인덱스 index.
int giveMoreMemory(int index);