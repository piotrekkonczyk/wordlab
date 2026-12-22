#include <stdio.h>

#ifndef DICTIONARY_H
#define DICTIONARY_H

typedef struct Dictionary {
	char (*words)[100];
	size_t count;
} Dictionary;

void fill_dictionary_from_file(const char* file_name, const Dictionary* dictionary);
int search_in_dictionary(const char* word, const Dictionary* dictionary);

#endif
