#include <iostream>
#include <string>
#include <complex>


template <typename T>
T _abs(T x){
	if (x < T()){
		return -x;
	} else{
		return x;
	}
}

template <typename T>
T _min (const T &a, const T &b){
	if (a > b){
		return b;
	} else{
		return a;
	}
}
template <typename T>
int _sign(const T &a){
	if (a < T()){
		return -1;
	} else if(T() < a){
		return 1;
	} else{
		return 0;
	}
}

int main() {
	
	int a = -5, b = 8;
	double f = -2.8, q = -4.3;
	std::string s = "hello", t = "goodbye";
	std::complex c = {3.0, 2.0}, d = {-2.0, 3.0};
	
	std::cout << _abs(a) << std::endl;
	std::cout << _abs(f) << std::endl;
	//std::cout << _abs(s) << std::endl;
	//для std::string не определен унарный оператор -
	//std::cout << _abs(c) << std::endl;
	//для std::complex не определен оператор <
	std::cout << _min(a, b) << std::endl;
	std::cout << _min(f, q) << std::endl;
	//std::cout << _min(c, d) << std::endl;
	//С комплексными не работает
	std::cout << _min<double>(a, f) << std::endl;
	
	std::cout << _sign(a) << std::endl;
	std::cout << _sign(f) << std::endl;
	std::cout << _sign(s) << std::endl;
}