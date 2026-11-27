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
	
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height); 
}