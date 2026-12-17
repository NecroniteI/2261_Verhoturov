#pragma once
#include "box.hpp"
#include <iostream>

class extbox : public box {
protected:
	double thickness;

public:
	extbox(double _lenght, double _width, double _height, double _thickness) :
		box(_lenght, _width, _height), thickness(_thickness) {}

	double volume() override;

	void addr() override;

	void print() override;
};

inline double extbox::volume() {
	return (width - 2 * thickness) * (height - 2 * thickness) * (lenght - 2 * thickness);
}

inline void extbox::addr() {
	box::addr();
	std::cout << "thickness " << &thickness << std::endl;
}

inline void extbox::print() {
	box::print();
	std::cout << "thickness " << thickness << std::endl;
}
