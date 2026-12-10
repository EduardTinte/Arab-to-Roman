#include <iostream>
#include "Arab_to_Roman.h"
#include <string>
#include <stack>
int main() {
	unsigned int numar;
	std::cout << "Alegeti un numar(1-3999): ";
	if (std::cin >> numar) {
		if (std::cin.peek() == '\n')
			Arab_to_Roman(numar);
	}
	else {
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Valoarea nu este corecta!";
	}
	return 0;
}