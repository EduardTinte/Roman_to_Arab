#include <iostream>
#include <string>
#include <stack>
#include <regex>
#include "Roman_to_Arab.h"
int main() {
	std::string numar;
	std::cout << "Introduceti un numar roman: ";
	std::cin >> numar;
	Roman_to_Arab(numar);
	return 0;
}