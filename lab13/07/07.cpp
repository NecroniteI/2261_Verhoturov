#include <iostream>
#include "package.hpp"

int main() {
	std::cout << "sizeof(box) = " << sizeof(box) << std::endl;
	std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;
	std::cout << "sizeof(contents) = " << sizeof(contents) << std::endl;
	std::cout << "sizeof(package) = " << sizeof(package) << std::endl;

	package pStack(10, 6, 4, 0.5, 1500.0, true);
	package* pHeap = new package(12, 8, 5, 1.0, 3000.0, false);

	std::cout << "\n--- Stack package ---" << std::endl;
	pStack.addr();
	std::cout << "delivery_price = " << pStack.delivery_price() << std::endl;

	std::cout << "\n--- Heap package ---" << std::endl;
	pHeap->addr();
	std::cout << "delivery_price = " << pHeap->delivery_price() << std::endl;

	box* pBox = pHeap;
	extbox* pExt = pHeap;
	contents* pCont = pHeap;

	std::cout << "\n--- Pointers to heap package ---" << std::endl;
	std::cout << "package*  = " << pHeap << std::endl;
	std::cout << "box*      = " << pBox << std::endl;
	std::cout << "extbox*   = " << pExt << std::endl;
	std::cout << "contents* = " << pCont << std::endl;

	delete pHeap;
	return 0;
}
