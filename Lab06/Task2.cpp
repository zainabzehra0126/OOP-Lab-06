#include <iostream>
using namespace std;

class Character{
	public:
		int Health;
		int Damage;
		
		Character(){
			Health = 100;
			Damage = 0;
		}
		
		Character(int health, int damage): Health(health), Damage(damage){}
		
		void display_Character(){
			cout << "Character Information" << endl;
        	cout << "Health: " << Health << endl;
        	cout << "Damage: " << Damage << endl;
    	}
};

class Enemy: public Character{
	public:
		Enemy(): Character(0,0){}
		Enemy(int health, int damage): Character(health, damage){}
		
		void display_Enemy(){
			cout << "Enemy Information" << endl;
        	cout << "Health: " << Health << endl;
        	cout << "Damage: " << Damage << endl;
    	}
		
};

class Player: public Character{
	public:
		Player(): Character(0,0){}
	    Player(int health, int damage): Character(health, damage){}
	
	    void display_Player() {
	        cout << "Player Information:" << endl;
	        cout << "Health: " << Health << endl;
        	cout << "Damage: " << Damage << endl;			        
    }
};

class Wizard: public Player{
private:
    int Power;
    string Spell;

public:
    Wizard(int health, int damage, int power, string spell): Player(health, damage){
        Power = power;
        Spell = spell;
    }

    void display_Wizard(){
        cout << "Wizard Information: " << endl;
        cout << "Health: " << Health << endl;
        cout << "Damage: " << Damage << endl;
        cout << "Power: " << Power << endl;
        cout << "Spell: " << Spell << endl;
    }
};

int main(){
	
	Character character1(80, 50);
	character1.display_Character();
	
	Enemy Enemy1(100, 20);
	Enemy1.display_Enemy();
	
	Player player1(200, 30);
	player1.display_Player();
	
    Wizard wizard1(100, 25, 80, "Inisiblity");
    wizard1.display_Wizard();

    return 0;
}
