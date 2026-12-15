#pragma once
void Decoder(std::stack<int> container) {
	int arab = 0, contor = 0;
	while (!container.empty()) {
		int numar = container.top();
		container.pop();
		if (!container.empty() && (container.top() < numar && (container.top() != numar / 10 && container.top() != numar / 5))) {
			std::cout << "Numarul introdus nu este un numar roman valid.";
			return;
		}
		else if (!container.empty() && numar == container.top()) {
			if (numar==5 || numar==50 || numar==500) {
				std::cout << "Numarul introdus nu este un numar roman valid.";
				return;
			}
			else {
				arab += numar;
				contor++;
			}
			if (contor == 3 && !container.empty() && numar == container.top()) {
				std::cout << "Numarul introdus nu este un numar roman valid.";
				return;
			}
		}
		else if (contor > 3) {
			std::cout << "Numarul introdus nu este un numar roman valid.";
			return;
		}
		else if (!container.empty() && (container.top() < numar && (numar / 10 == container.top() || numar / 5 == container.top()))) {
			arab += numar;
			arab -= container.top();
			int rep = container.top();
			container.pop();
			contor = 0;
			if (!container.empty() && rep == container.top()) {
				std::cout << "Numarul introdus nu este un numar roman valid.";
				return;
			}
		}
		else {
			arab += numar;
			contor = 0;
		}
	}
	std::cout << "Numarul in cifre arabe este: " << arab;
	return;
}
void Roman_to_Arab(std::string numar) {
	if (std::regex_match(numar, std::regex("^[^IVXDCLM]+$"))) { // Daca numarul contine alte caractere decat cifre romane
		std::cout << "Numarul introdus nu este un numar roman valid.";
		return;
	}
	else {
		std::stack<int> container;
		for (char c : numar) {
			switch (c) {
			case 'I':
				container.push(1);
				break;
			case 'V':
				container.push(5);
				break;
			case 'X':
				container.push(10);
				break;
			case 'L':
				container.push(50);
				break;
			case 'C':
				container.push(100);
				break;
			case 'D':
				container.push(500);
				break;
			case 'M':
				container.push(1000);
				break;
			}
		}
		Decoder(container);
	}
	return;
}