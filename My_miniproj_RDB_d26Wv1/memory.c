#include "memory.h"
#include <stdio.h>
#include <stdlib.h>

int checkNeedMemory(int index) {
	return (((index / 10) + 2) * 10);
}

int getMoreMemory(int i, void** space) {
	int memory_space = 10;
	memory_space = checkNeedMemory(i);
	*space = realloc(*space, memory_space); //재할당에 실패했을땐 어떡하지?

	if (*space == NULL) {
		// 1. 에러 메시지 출력
		fprintf(stderr, "메모리 재할당 실패!\n");

		// 2. 복구 시도 (기존 데이터는 original_ptr에 그대로 남아있음)
		// 여기서 데이터를 저장하거나, 안전하게 정리하고 종료

		free(*space);
		free(input_buffer);
		exit(1); // 혹은 return 실패코드;
	}
	printf("\nmemory_space : %d\n", memory_space);
	return memory_space;
}

