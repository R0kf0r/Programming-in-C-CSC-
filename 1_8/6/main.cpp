
#include <iostream>

void log_calc(int num) {
	int pow = 0;

	while (num / 2 != 0) {
		num /= 2;
		pow++;
	}

	std::cout << pow << std::endl;
}

int main() {
	int n;
	std::cin >> n;
	int num;
	for (int i = 0; i < n; i++) {
		std::cin >> num;
		log_calc(num);
	}

	return 0;
}



