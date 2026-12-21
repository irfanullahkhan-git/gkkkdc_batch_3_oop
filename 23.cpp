#include<iostream>
using namespace std;

class Complex{

	
	public:
		int real;
		int img;
		Complex(int r, int i){
			real = r;
			img = i;
		}	
		
		//	Complex sum(Complex c2){
		//		return Complex(real + c2.real, img + c2.img);
		//	}
		
		Complex operator +(const Complex &other) const{
//			cout<<"Op + called\n";
			return Complex(real + other.real, img + other.img);
			
		}
		
		Complex operator++(int){
			Complex old = *this;
			real++;
			img++;
			return old;
		}
		void display(){
			cout<<real<<" + "<<img<<"i"<<endl;
		}
		
		friend ostream& operator<<(ostream& out, const Complex& c);
	
};

ostream& operator<<(ostream& out, const Complex& c) {
    out << c.real << " + " << c.img << "i";   // friend can see private data
    return out;                                // allows cout << a << b
}

int main(){
	Complex c1(2,3), c2(4, 5), c3(6,7);
//	Complex result = c1.sum(c2);

	Complex result = c1 + c2 + c3;
	result.display();
	cout<<result<<endl;
	
	cout<< result++ <<endl;
	cout<<result;
}
