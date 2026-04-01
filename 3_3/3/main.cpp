#include <cstddef> // size_t
#include <cstring> // strlen, strcpy

struct String {
	String(const char *str = "");
	String(size_t n, char c);
	~String();


    void append(String& other) {
	int secSize = other.size;
	char* newStr = new char[size + secSize + 1];
	for (int i = 0; i < size; i++) {
		newStr[i] = str[i];
	}
	for (int i = size; i < size + secSize; i++) {
		newStr[i] = other.str[i - size];
	}
	size += secSize;
	newStr[size] = '\0';

	delete[] str;
	str = newStr;
}

	size_t size;
	char *str;
};