#pragma once

//\Description checkNeedMemory:
// name : check need memory space for buffer 
// func :
// - 버퍼 배열의 인덱스를 10으로 나눈 나머지가 
// 8일때마다 호출됨.
// - 필요한 메모리 공간 수를 반환함.
// index = 8일때, 20을 반환함.
// index = 18일때, 30을 반환함.
// 
// parameter : 현 인덱스 index.
int checkNeedMemory(int index);

//\Description getMoreSpace:
// name : get more space for buffer 
// func :
// - 현 공간 중 몇 개를 차지하는 지 나타내는 index를 인자로 넘겨 필요한 공간을 space에 할당한다.
// parameter : 현 인덱스 index, 할당할 공간 포인터의 주소(이중 포인터)
int getMoreMemory(int index, void** space);