#include <iostream>
#include "box.hpp"

int main() {
	box b(10, 6, 3);
	std::cout << "volume " << b.volume() << std::endl;
	b.addr();
	b.print();
	return 0;
}
