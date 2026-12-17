#include "extbox.hpp"
#include <iostream>

int main() {
	extbox a(10, 6, 3, 1);
	a.addr();
	a.print();
	std::cout << "volume " << a.volume() << std::endl;
	return 0;
}
