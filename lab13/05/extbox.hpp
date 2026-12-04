#include "box.hpp"
#include <iostream>

class extbox : public box {
	private:
		double thickness;
		
	public:
		extbox(double _lenght, double _width, double _height, double _thickness):
				box(_lenght, _width, _height), thickness(_thickness){}
	
		double volume();
	
		double surface();
	
		void addr();
	
		void print();
};


double extbox::volume(){
	return (width - 2*thickness) * (height - 2*thickness) * (lenght - 2*thickness);
}

void extbox::addr(){
	box::addr();
	std::cout << "thickness " << &thickness << std::endl;
}

void extbox::print(){
	box::print();
	std::cout << "thickness " << thickness << std::endl;
}
