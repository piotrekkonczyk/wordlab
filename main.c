#include <stdio.h>
#include "./src/dictionary/dictionary.h"

int main(int argc, char **argv) {
	Dictionary dictionary;
	fill_dictionary_from_file("./eksperyment/dictionary.txt", &dictionary);
	return 0;
}
