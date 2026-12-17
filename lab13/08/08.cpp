#include <iostream>
#include <vector>
#include "box.hpp"
#include "extbox.hpp"
#include "package.hpp"

int main() {
	std::vector<box*> items = {
		new box(10, 6, 3),
		new extbox(10, 6, 3, 1),
		new package(12, 8, 5, 1, 2000.0, true),
		new box(5, 4, 2),
		new package(8, 6, 4, 0.5, 1200.0, false),
		new extbox(7, 5, 4, 0.5),
		new package(15, 10, 6, 1, 5000.0, true),
		new box(3, 3, 3)
	};

	int boxCount = 0;
	int extboxCount = 0;
	int packageCount = 0;

	for (box* item : items) {
		if (dynamic_cast<package*>(item) != nullptr) {
			packageCount++;
		} else if (dynamic_cast<extbox*>(item) != nullptr) {
			extboxCount++;
		} else {
			boxCount++;
		}
	}

	std::cout << "box: " << boxCount << std::endl;
	std::cout << "extbox: " << extboxCount << std::endl;
	std::cout << "package: " << packageCount << std::endl;

	for (box* item : items) {
		delete item;
	}

	return 0;
}
