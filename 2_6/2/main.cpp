#include <iostream>

char* resizeArr(char* str, int& size) {
	char* newStr = new char[size+10];
	for (int i = 0; i < size; i++) {
		newStr[i] = str[i];
	}
	delete[] str;
    
    size += 10;
	return newStr;
}

char* getline() {
	char* str = new char[10];
	int size = 10;
	char ch;
	int i = 0;

	while (std::cin.get(ch) && ch != '\n') {
		str[i] = ch;
		i++;
		if (i == size) {
			str = resizeArr(str, size);
		}
	}
	str[i] = '\0';

	return str;
}