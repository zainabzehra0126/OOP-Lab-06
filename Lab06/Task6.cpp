#include <iostream>
using namespace std;

class Device{
	public:
	    string Brand;
	    string Model;
	
	    Device(string brand, string model){
	        Brand = brand;
	        Model = model;
	    }
	
	    void display_Device(){
	        cout << "Brand: " << Brand << endl;
	        cout << "Model: " << Model << endl;
	    }
};

class Smartphone : virtual public Device{
	public:
	    int SIM_count;

	    Smartphone(string brand, string model, int sim): Device(brand, model){
	        SIM_count = sim;
	    }
	
	    void display_Smartphone(){
	        cout << "SIM Number: " << SIM_count << endl;
	    }
};

class Tablet : virtual public Device{
	public:
	    bool Stylus;
	
	    Tablet(string brand, string model, bool stylus): Device(brand, model){
	        Stylus = stylus;
	    }
	
	    void display_Tablet(){
	    	if(Stylus){
	    		cout << "Stylus present" << endl;
			}
			else{
				cout << "Stylus not present" << endl;
			}
	    }
};

class HybridDevice : public Smartphone, public Tablet{
	public:
	    HybridDevice(string brand, string model, int sim, bool stylus): Device(brand, model), Smartphone(brand, model, sim), Tablet(brand, model, stylus){}
	
	    void display_Hybrid(){
	        cout << "Hybrid Device Information:" << endl;
	        display_Device();
	        display_Smartphone();
	        display_Tablet();
	    }
};

int main(){

    HybridDevice device1("Apple", "Galaxy Hybrid", 1, true);
    device1.display_Hybrid();

    return 0;
}
