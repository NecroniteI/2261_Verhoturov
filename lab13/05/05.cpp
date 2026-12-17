#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
	box b(10, 6, 3);
	extbox a(10, 6, 3, 1);
	box* y = new extbox(10, 6, 3, 1);

	std::cout << "sizeof(box) = " << sizeof(box) << std::endl;
	std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

	std::cout << "\n--- box b ---" << std::endl;
	b.addr();
	std::cout << "volume = " << b.volume() << std::endl;

	std::cout << "\n--- extbox a ---" << std::endl;
	a.addr();
	std::cout << "volume = " << a.volume() << std::endl;

	std::cout << "\n--- box* y (new extbox) ---" << std::endl;
	y->addr();
	std::cout << "volume = " << y->volume() << std::endl;

	delete y;
	return 0;
}
