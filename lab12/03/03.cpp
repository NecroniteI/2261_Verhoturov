#include <iostream>
#include "box.hpp"

int main(){
	box *x = new box(10, 6, 3), *y = new box(5, 5, 5);
	
	if (y->volume() > x ->volume()){
		std::cout << "Volume y > volume x" << std::endl;
	} else {
		std::cout << "Volume x > volume y" << std::endl;
	}
	
	std::cout << "X + Y surface areas sum = " << x->surface() + y->surface() << std::endl;
	
	delete x;
	delete y;
	
	return 0;
}