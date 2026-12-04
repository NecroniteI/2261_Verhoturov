#include <iostream>
#include "extbox.hpp"

int main(){
	box a(10, 6, 3);
	extbox b(10, 6, 5, 1);
	
	box *x = new box(10, 6, 5);
	extbox *y = new extbox(10, 6, 5, 1);
	
	std::cout << "box" << std::endl;
	a.addr();
	std::cout << "extbox" << std::endl;
	b.addr();
	
	std::cout << "box" << std::endl;
	x->addr();
	std::cout << "extbox" << std::endl;
	y->addr();	
	
	delete x;
	delete y;
	
	return 0;
}