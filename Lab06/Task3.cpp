#include <iostream>
using namespace std;

class Position{
	public:
	    int x_cord, y_cord, z_cord;
	
	    Position(){
	        x_cord = 0;
			y_cord = 0;
			z_cord = 0;
	    }
	
	    Position(int x, int y, int z){
	        x_cord = x;
	        y_cord = y;
	        z_cord = z;
	    }
	
	    void display_Position(){
	        cout << "Position"<< endl;
			cout << "In x direction: " << x_cord << endl;
			cout << "In y direction: " << y_cord<< endl;
			cout << "In z direction: " << z_cord<< endl;
	    }
};

class Health{
	public:
	    int health;
	
	    Health(){
	        health = 100;
	    }
	
	    Health(int health){
	        this->health = health;
	    }
	
	    void display_Health(){
	        cout << "Health: " << health << endl;
	    }
};

class Character: public Position, public Health{
	public:

    Character(int x, int y, int z, int health): Position(x, y, z), Health(health) {}

    void display_Character() {
        cout << "Character Information:" << endl;
        display_Position();
        display_Health();
    }
};

int main(){

    Character Character1(230, 110, 200, 600);

    Character1.display_Character();

    return 0;
}
