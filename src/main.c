#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>


void init_random();

int generate_random(int min, int max);

int main(void) {

	int LENGTH_PASS = 12;
	int LEN_GROUP = LENGTH_PASS / 4;
	
	char arr[LENGTH_PASS + 1];
		
	const char *uppercase_symbols = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	const char *lowercase_symbols = "abcdefghijklmnopqrstuvwxyz";
	const char *number_symbols = "0123456789";
	const char *special_symbols = "!@#$*_";

	init_random();

	for (int i = 0; i < LEN_GROUP; i++) {
		arr[i] = uppercase_symbols[generate_random(0, 25)];
	}

	for (int i = LEN_GROUP; i < LEN_GROUP*2; i++) {
		arr[i] = lowercase_symbols[generate_random(0, 25)];
	}

	for (int i = LEN_GROUP*2; i < LEN_GROUP*3; i++) {
		arr[i] = number_symbols[generate_random(0, 9)];
	}

	for (int i = LEN_GROUP*3; i < LEN_GROUP*4; i++) {
		arr[i] = special_symbols[generate_random(0, 5)];
	}

	arr[LENGTH_PASS] = '\0';

	size_t len = strlen(arr);
	char shuffled[len + 1];
	strcpy(shuffled, arr);

	for (int i = len - 1; i > 0; i--) {
		int random_index = generate_random(0, i);
		char current_char = shuffled[i];
		char random_char = shuffled[random_index];

		shuffled[random_index] = current_char;
		shuffled[i] = random_char;
	}
	
	puts(shuffled);

	return 0;
}

void init_random() {
	srand((unsigned int)time(NULL));
}

int generate_random(int min, int max) {
	
	int count = max - min + 1;
	int limit = RAND_MAX - (RAND_MAX % count);

	int r;
	do {
		r = rand();
	} while(r > limit);

	return min + (r % count);

}
