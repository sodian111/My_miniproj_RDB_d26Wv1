#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "CLI.h"

//void interface(char arg[], char option[]) {
//	음 구성을 어떻게 할지 고민을 좀 해봐야 겟네...
//
//}


// CLI 기반이니깐....
// 

void startDisplay() {
	printf("Hansung Univ. [Version 5.12.26] (c99) made by AI major team. All rights reserved.\n");
	printf("Welcome Hanumpy. For assistance, type 'help'\n");
}

void interfaceDisplay() {
	printf("\n%s>\n$ ", __FILE__);
}
