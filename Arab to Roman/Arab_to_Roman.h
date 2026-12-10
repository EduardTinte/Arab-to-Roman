#pragma once
#include <iostream>
#include <string>
#include <stack>
void Decoder(std::stack<unsigned int> &container) {
	std::string roman="";
	while (!container.empty()) {
		if (container.top() == 1000) {
			roman.append("M");
			container.pop();
		}
		else if (container.top() == 500) {
			roman.append("D");
			container.pop();
		}
		else if (container.top() == 100) {
			roman.append("C");
			container.pop();
		}
		else if (container.top() == 50) {
			roman.append("D");
			container.pop();
		}
		else if (container.top() == 10) {
			roman.append("X");
			container.pop();
		}
		else if (container.top() == 5) {
			roman.append("V");
			container.pop();
		}
		else if (container.top() == 1) {
			roman.append("I");
			container.pop();
		}
	}
	std::cout << "Numarul in cifre romane este: " << roman ;
	return;
}
void Arab_to_Roman(unsigned int numar) {
	std::string out = "";
	if (numar == 0) {
		std::cout << "Numarul nu poate fi 0!";
		return;
	}
	else if (numar >3999) {
		std::cout << "Numarul nu poate fi mai mare ca 3999!";
		return;
	}
	else {
		unsigned int pow = 1;
		std::stack<unsigned int> container;
		while (numar != 0) {
			if (numar % 10 >= 1 && numar % 10 <= 3) {
				for (auto i = 1;i <= numar % 10;i++) { container.push(1*pow); }
			}
			else if (numar % 10 >= 6 && numar % 10 <= 8) {
				for (auto i = 1;i <= (numar % 10) - 5;i++) { container.push(1*pow); }
				container.push(5 * pow);
			}
			else if (numar % 10 == 5) {
				container.push(5 * pow);
			}
			else if (numar % 10 == 4) {
				container.push(5 * pow);
				container.push(1*pow);
			}
			else if (numar % 10 == 9) {
				container.push(10 * pow);
				container.push(1*pow);
			}
			numar /= 10;
			pow *= 10;
		}
		Decoder(container);
	}
	return;
}