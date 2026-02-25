#include "crand.h"
#include "common.h"
#include <stdlib.h> //for rand()

//\Description random: 
// name : random function
// func : 
// - 인자 end를 전달하면 0~end까지의 int형을 균등 분포로 반환하는 난수 함수.
// - end의 잘못된 값 전달 시, 32767로 조정된다.
// paramter : 
// - int end : 0부터 범위의 끝을 지정함.
int random(int end) { //rand() 0 ~ 32767
	//랜덤값 저장 변수
	int rand_value = 0;

	//끝부분 길이 변수
	int len = 32767 % end;

	//end 조정 (예외 -> end = 32767)
	if (0 < end AND end <= 32767);
	else end = 32767;

	//균등 분포를 위한 랜덤 값 할당 및 조정
	do {
		// 0~end 반환
		rand_value = rand() % (end + 1); 
		
	} while (rand_value + len > 32767); //크다면 반복. 

	return rand_value;
}
//\Description randB: 
// name : random binary function
// func : 0과 1중에 임의로 하나를 반환한다.
// parameter : 없음.
int randB(){ 
	return random(1);
}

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
int _randR(int start, int end) {
	//임시 저장용 변수
	int tmp = start;

	//랜덤값 저장 변수
	int rand_value = 0;

	//start와 end를 크기 순으로 정렬
	if (start > end) { //swap(&start, &end)
		start = end;
		end = tmp;
	}
	//end - start > 32767일 때 조정
	if (end - start > 32767)
		return _randR(0, 32767);

	//초과 아닐 시 
	return random(end - start) + start;
}

//\Description randR: 
// name : random of range function
// func : 
// - 인자 start, end를 전달하며 범위를 지정하면 start ~ end int형 난수를 반환하는 함수.
// - start와 end의 값의 크기를 올바르게 전달하지 않으면 값이 바뀜.
// parameter :
// - int start : 범위의 시작을 지정함.
// - int end : 범위의 긑을 지정함
int randR(int start, int end) {
	//임시 저장용 변수
	int tmp = start;

	//랜덤값 저장 변수
	int rand_value = 0;

	//start와 end를 크기 순으로 정렬
	if (start > end) { //swap(&start, &end)
		start = end;
		end = tmp;
	}

	// 범위가 초과됐을 때 확장. 이진 트리와 재귀 함수.
	int sum = start + end;
	if (end - start > 32767) {
		if (randB()) 
			return randR(start, sum / 2);
		else 
			return randR(sum/2 + 1, end);
	}
	return random(end - start) + start;
}

//\Description randI:
// name : random int
// func : 
// - int형 범위 내의 난수를 반환함.
// parameter : 없음
int randI() {
	return randR(INT_MIN, INT_MAX);
}

//\Description randLL:
// name : random long long
// func :
// - 호출 시, 0 ~ 18446744073709551615 long long int형 난수를 반환하는 함수.
// - long long형 범위 내의 난수를 반환함.
// parameter : 없음.
long long int randLL() {
	// 세부 비트 사항은 잘 알지 못해서 솔직히 말하면 이 부분은 제미나이를 통해 작성됨.
	// long long형의 데이터를 비트로 나눠, 각 비트를 rand로 할당한 후 상위 비트는 쉬프트 연산으로 채움.
	return ((long long)rand() << 60) | 
		   ((long long)rand() << 45) |
		   ((long long)rand() << 30) |
		   ((long long)rand() << 15) |
		   ((long long)rand());
} 

//\Description randRatio:
// name : random long long
// func :
// - 호출 시, 0 ~ 1 사이의 부동 소수 double 형을 반환함.
// parameter : 없음.
double randRatio() {
	return (double)random(10000) / 10000.0;
}

//\Description randD:
// name : random double
// func :
// - 호출 시, 0 ~ 32767 사이의 부동 소수 double 형을 반환함.
// parameter : 없음.
double randD() {
	return randR(0, 32767) + randRatio();
}