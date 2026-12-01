#include<iostream>
using namespace std;


class Drinks{
	public:
		virtual void displayName() = 0;
};

class Espresso : public Drinks{
	public:
		void displayName() override {
			cout<<"Espresso: Rs: 350\n";
		}
};

class Tea : public Drinks{
	public:
			void displayName() override{
				cout<<"Tea: Rs: 300\n";
			}
};

int main(){
	
	int option = 0;
	cout<<"Menu\n";
	cout<<"1. Espresso\n2. Tea";
	cin>>option;
	
	
	Drinks * d;
	
	if(option == 1){
		d = new Espresso();
	} 
	if(option == 2){
		d = new Tea();
	}
	
	d->displayName();
}
