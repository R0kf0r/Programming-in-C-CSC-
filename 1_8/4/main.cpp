#include <iostream>
#include <cmath>

void rootsSearching(int& a, int& b, int& c) {
	double disciminant = b * b - 4 * a * c;
	if (disciminant < 0) {
		std::cout << "No real roots" << std::endl;
	}
	else {
		double x1 = double(-b + std::sqrt(disciminant))/(2*a);
		double x2 = double(-b - std::sqrt(disciminant))/(2*a);

		std::cout << x1 << " " << x2 << std::endl;
	}
}

int main() {
	int a, b, c;
	std::cin >> a >> b >> c;

	rootsSearching(a, b, c);

	return 0;
}