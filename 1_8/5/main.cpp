#include <iostream>

int main() {
	char c = '\0';
	int spaceCount = 0;

	int pos = 0;
	while (std::cin.get(c)) {
		if (c == '\n') {
			break;
		}

		if (c == ' ') {
			spaceCount++;
		}
		else {
			spaceCount = 0;
		}
		if (spaceCount <= 1) {
			std::cout << c;
		}
	}

	return 0;
}