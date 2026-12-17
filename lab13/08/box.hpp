#pragma once
#include <iostream>

class box {
protected:
	double lenght;
	double width;
	double height;

public:
	box(double _lenght, double _width, double _height) :
		lenght(_lenght), width(_width), height(_height) {
	}

	virtual ~box() = default;

	virtual double volume();

	double surface();

	virtual void addr();

	virtual void print();
};

inline double box::volume() {
	return lenght * width * height;
}

inline double box::surface() {
	return 2 * (lenght * width + lenght * height + width * height);
}

inline void box::addr() {
	std::cout << "box object " << this << std::endl;
	std::cout << "width " << &width << std::endl;
	std::cout << "lenght " << &lenght << std::endl;
	std::cout << "height " << &height << std::endl;
}

inline void box::print() {
	std::cout << "width " << width << " lenght " << lenght << " height " << height << std::endl;
}
