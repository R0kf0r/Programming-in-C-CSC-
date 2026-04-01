#include <cstddef> // size_t
#include <cstring> // strlen, strcpy

struct String {
	String(const char* str = "") : size(strlen(str)), str(new char[size + 1]) {
		strcpy(this->str, str);
	}

	size_t size;
	char* str;
};