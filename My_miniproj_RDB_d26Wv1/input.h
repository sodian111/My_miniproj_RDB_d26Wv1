//\Description input.h : 
// 입력을 받는 역할을 합니다. 받은 입력은 decision_tree 파일로 전송합니다.

#pragma once

enum CASE {DEFAULT, ALLOC, COMMAND, FUNC, GYE, };

extern char* input_buffer;


//\Description giveMoreSpace:
// name : give more space for buffer 
// func :
// - 버퍼 배열의 인덱스를 10으로 나눈 나머지가 
// 8일때마다 호출됨.
// - 필요한 메모리 공간 수를 반환함.
// index = 8일때, 20을 반환함.
// index = 18일때, 30을 반환함.
// 
// parameter : 현 인덱스 index.
void input();

//\Description giveMoreSpace:
// name : give more space for buffer 
// func :
// - 버퍼 배열의 인덱스를 10으로 나눈 나머지가 
// 8일때마다 호출됨.
// - 필요한 메모리 공간 수를 반환함.
// index = 8일때, 20을 반환함.
// index = 18일때, 30을 반환함.
// 
// parameter : 현 인덱스 index.
void inputSign();
