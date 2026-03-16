#include <iostream>
using namespace std;

class Vehicle{
	public:
	    string Make;
	    string Model;
	    int Year;
	
	    Vehicle(string make, string model, int year): Make(make), Model(model), Year(year){}
	    
	    void display_Vehicle(){
	        cout << "Make: " << Make << endl;
	        cout << "Model: " << Model << endl;
	        cout << "Year: " << Year << endl;
	    }
};

class Car : public Vehicle {
	public:
	    int Doors;
	    float Fuel_Efficiency;
	
	    Car(string make, string made, int year, int door, float fuel_efficiency): Vehicle(make, made, year), Doors(door), Fuel_Efficiency(fuel_efficiency){}
	
	    void display_Car(){
	        cout << "Doors: " << Doors << endl;
	        cout << "Fuel Efficiency: " << Fuel_Efficiency << endl;
	    }
};

class ElectricCar : public Car{
	public:
	    int Battery_Life;
	
	    ElectricCar(string make, string made, int year, int door, float fuel_efficiency, int battery_life): Car(make, made, year, door, fuel_efficiency), Battery_Life(battery_life){}
	
	    void display_ElectricCar(){
	        cout << "Electric Car Details:" << endl;
	        display_Vehicle();
	        display_Car();
	        cout << "Battery Life: " << Battery_Life << endl;
	    }
};

int main(){

    ElectricCar car1("Carola", "Latest Version", 2026, 6, 200, 5000);

    car1.display_ElectricCar();

    return 0;
}
