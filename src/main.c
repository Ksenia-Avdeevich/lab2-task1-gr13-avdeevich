#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* считает количество вхождений символа chr в строке str */
int count_char(const char *str, char ch) {
		int count = 0;
		while (*str) {
				if (*str == ch) count++;
				str++;
		}
		return count;
}

int main(int argc, char *argv[]) {
		if (argc < 3) {
				printf("Usage: %s <letter> <sentence1> [sentence2] ...\n", argv[0]);
				printf("Example: %s a \"Hello World\" \"Apple tree\"\n", argv[0]);
				return 1;
		}

		char letter = argv[1][0];
		int total = 0;

		printf("Searching for letter: '%c'\n", letter);
		printf("\n");

		for (int i = 2; i < argc; i++) {
				int cnt = count_char(argv[i], letter);
				printf("Sentence %d: \"%s\"\n", i - 1, argv[i]);
				printf("  Count of '%c': %d\n", letter, cnt);
				total += cnt;
		}

		printf("\nTotal count of '%c': %d\n", letter, total);

		return 0;
}
