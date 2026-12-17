#pragma once
#include "extbox.hpp"
#include "contents.hpp"
#include <iostream>

class package : public extbox, public contents {
public:
	package(double _lenght, double _width, double _height, double _thickness,
		double _price, bool _fragility) :
		extbox(_lenght, _width, _height, _thickness),
		contents(_price, _fragility) {}

	double delivery_price() override;

	void addr() override;
};

inline double package::delivery_price() {
	return contents::delivery_price() + volume() * 0.5;
}

inline void package::addr() {
	std::cout << "package object " << this << std::endl;
	extbox::addr();
	contents::addr();
}
