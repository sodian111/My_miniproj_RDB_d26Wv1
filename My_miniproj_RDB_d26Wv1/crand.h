#pragma once

//\Description random: 
// name : random function
// func : 
// - 인자 end를 전달하면 0~end까지의 int형을 균등 분포로 반환하는 난수 함수.
// - end의 잘못된 값 전달 시, 32767로 조정된다.
// paramter : 
// - int end : 0부터 범위의 끝을 지정함.
int random(int end);

//\Description randB: 
// name : random binary function
// func : 0과 1중에 임의로 하나를 반환한다.
// parameter : 없음.
int randB();

//\Description _randR: 
// name : random of range function
// func : 
// - 인자 start, end를 전달하며 범위를 지정하면 start ~ end int형 난수를 반환하는 함수.
// - start와 end의 값의 크기를 올바르게 전달하지 않으면 값이 바뀜.
// - start와 end의 범위가 32767을 초과하면 안됨.
// - end - start 32767 초과 시 0 ~ 32767로 조정.
// - 위 문제점 탓에 사용을 권장하지는 않음. 대신 아래 randR()함수 사용을 권장함.
// parameter :
// - int start : 범위의 시작을 지정함.
// - int end : 범위의 긑을 지정함
int _randR(int start, int end);

//\Description randR: 
// name : random of range function
// func : 
// - 인자 start, end를 전달하며 범위를 지정하면 start ~ end int형 난수를 반환하는 함수.
// - start와 end의 값의 크기를 올바르게 전달하지 않으면 값이 바뀜.
// parameter :
// - int start : 범위의 시작을 지정함.
// - int end : 범위의 긑을 지정함
// return :
int randR(int start, int end);

//\Description randI:
// name : random int
// func : 
// - int형 범위 내의 난수를 반환함.
// parameter : 없음
// return :
int randI();

//\Description randLL:
// name : random long long
// func :
// - 호출 시, 0 ~ 18446744073709551615 long long int형 난수를 반환하는 함수.
// - long long형 범위 내의 난수를 반환함.
// parameter : 없음.
// return:
long long int randLL();

//\Description randRatio:
// name : random long long
// func :
// - 호출 시, 0 ~ 1 사이의 부동 소수 double 형을 반환함.
// parameter : 없음.
double randRatio();

//\Description randD:
// name : random double
// func :
// - 호출 시, 0 ~ 32767 사이의 부동 소수 double 형을 반환함.
// parameter : 없음.
double randD();