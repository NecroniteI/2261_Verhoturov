#include <iostream>
#include <vector>
#include <algorithm>
#include "box.hpp"
#include "extbox.hpp"

int main() {
	std::vector<box*> boxes = {
		new box(10, 6, 3),
		new extbox(10, 6, 3, 1),
		new box(5, 4, 2),
		new extbox(8, 5, 4, 0.5),
		new box(12, 8, 5),
		new extbox(7, 6, 5, 1),
		new box(3, 3, 3),
		new extbox(14, 10, 6, 1.5)
	};

	std::sort(boxes.begin(), boxes.end(), [](box* a, box* b) {
		return a->volume() < b->volume();
	});

	std::cout << "Sorted boxes by volume:" << std::endl;
	for (size_t i = 0; i < boxes.size(); ++i) {
		std::cout << "\nBox #" << (i + 1) << " (volume = " << boxes[i]->volume() << "):" << std::endl;
		boxes[i]->print();
	}

	for (box* b : boxes) {
		delete b;
	}

	return 0;
}
