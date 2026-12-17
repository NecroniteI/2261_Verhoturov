#pragma once
#include <iostream>

class contents {
protected:
	double price;
	bool fragility;

public:
	contents(double _price, bool _fragility) :
		price(_price), fragility(_fragility) {}

	virtual ~contents() = default;

	virtual double delivery_price();

	virtual void addr();
};

inline double contents::delivery_price() {
	return price * 0.05 + (fragility ? 200.0 : 50.0);
}

inline void contents::addr() {
	std::cout << "contents object " << this << std::endl;
	std::cout << "price " << &price << std::endl;
	std::cout << "fragility " << static_cast<const void*>(&fragility) << std::endl;
}
