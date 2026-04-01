#include <iostream>

void turningOver() {
	int n;
	std::cin >> n;
	if (n != 0) {
		turningOver();
		std::cout << n << " ";
	}	
}

int main() {
	turningOver();

	return 0;
}