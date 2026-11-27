#include <iostream>
#include "box.hpp"

box c(7, 8, 9);

int main(){
	box a (1, 2, 3);
	box	*b = new box(4, 5, 6);
	
	a.addr();
	b->addr();
	c.addr();
	
}
