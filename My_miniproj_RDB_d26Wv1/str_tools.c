//\note: 이 경우는 복수형 s를 붙이도록 하자 (원래는 다 안쓰는게 일관적이긴 한데, 뭔가 s가 없으니 심심하다. 라이브러리명에는 붙이는걸로)

int strip(char* str, int len) {
	//문자열 길이가 0이거나 1인 경우는 이 함수를 사용하지 않겠습니다.
	if (len <= 1) {
		return -1;
	}

	// 반복문에서 쓸 변수
	int i = 0;

	// 처음으로 공백이 아닌 글자 인덱스를 저장하는 변수
	int first_word_index = 0;

	// 왼쪽 공백 개수와 오른쪽 공백 개수를 저장하는 변수
	int left_space_count = 0, right_space_count = 0;

	// 왼쪽 공백 개수를 찾고 제일 처음 글자의 인덱스를 찾는 while반복문
	while (*(str + i)) {
		if (*(str + i) == ' ') {
			left_space_count++;
		}
		else {
			first_word_index = i;
			break;
		}
		i++;
	}

	// 두번째 반복문은 뒤에서부터 공백 개수를 세고, 여기서 i는 가장 마지막 인덱스.
	i = len - 1;

	// 오른쪽 공백 개수를 찾고 제일 처음 글자의 인덱스를 찾는 while반복문 
	// 두번째 조건식은 메모리 침범을 막기 위함.
	while (*(str + i) && i >= 0) {
		if (*(str + i) == ' ') {
			right_space_count++;
		}
		else {
			break;
		}
		i--;
	}

	//만약 다 공백이라면 -1을 반환.
	if (left_space_count + right_space_count == 0)
		return -1;

	// 이동시킬 문자 개수 = 총 길이에서 양쪽 공백 개수를 제외한 숫자.
	int move_by_num = len - (right_space_count + left_space_count);

	for (i = 0; i < len; i++) {
		// 문자를 앞으로 당기는 로직, move_by_num 수만큼 반복한다. 5이면 5번 반복
		if (move_by_num >= 1) {
			str[i] = str[first_word_index];
			move_by_num--;
			first_word_index++;
		}

		//이동시키고 난 나머지에는 NULL을 대입한다.
		else {
			str[i] = NULL;
		}
	}
	// 성공 시 0 반환
	return 0;
}

//\note: gemini say "C언어에서는 보통 실패 시 -1, 성공 시 0을 반환하는 것이 표준적인 관례입니다."