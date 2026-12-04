class box {
private:
	double lenght;
	double width;
	double height;
	
	

public:
	box(double _lenght, double _width, double _height):
		lenght(_lenght), width(_width), height(_height){
			
		}
	
	double volume();
	
	double surface();
	
	void addr();
	
	void print();
	
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height); 
}

void box::addr(){
	std::cout << "object " <<  this << std::endl;
	std::cout << "width " << &width << std::endl;
	std::cout << "lenght " << &lenght << std::endl; 
	std::cout << "height " << &height << std::endl;
}

void box::print(){
	std::cout << "width " << width << " lenght " << lenght << " height " << height << std::endl;

}

class extbox : public box {
	private:
		double thickness;
		
	
	public:
		
	
	
}