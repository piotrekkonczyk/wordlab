#include <stdio.h>
#include "dictionary.h"

void fill_dictionary_from_file(const char *file_name, const Dictionary *dictionary) {
	FILE* file = fopen(file_name, "r");

	if (file == NULL) {
		return;
	}

	char buf[100];

	while (fscanf(file, "%s", buf) == 1) {
		printf("%s\n", buf);
	}
}
