#include <iostream>

class box {
private:
	double lenght;
	double width;
	double height;
	static int count;
	
	

public:
	box(double _lenght, double _width, double _height):
		lenght(_lenght), width(_width), height(_height){
		count++;
			
		}
	
	double volume();
	
	double surface();
	
	void addr();
	
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height); 
}

void box::addr(){
	std::cout << &lenght << ' ' << &width << ' ' << &height << ' ' << &count << std::endl;
}

int box::count = 0;