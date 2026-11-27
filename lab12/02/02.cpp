#include <iostream>
#include "box.hpp"

int main(){
	box b(10, 6, 3);
	std::cout << "Box volume " << b.volume() << std::endl;
	std::cout << "Box surface area " << b.surface() << std::endl;
	std::cout << "Object size = " << sizeof(b) << std::endl;
	
}