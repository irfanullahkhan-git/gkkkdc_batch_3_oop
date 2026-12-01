#include<iostream>
using namespace std;

class Engine{
	private:
		int power;
	public:
		Engine(int p){
			power = p;
		}
		
		friend class Car;
		friend int main();
};

class Car{
	private:
		int model;
	public:	
		
		Car(int m){
			model = m;
		}
		
		void displayEngine(Engine eng_obj){
			cout<<"Engine Power: "<<eng_obj.power<<endl;
		}
};


int main(){
	Engine e(1600);
	Car c(2026);
	
	c.displayEngine(e);
	
	cout<<e.power;
}





