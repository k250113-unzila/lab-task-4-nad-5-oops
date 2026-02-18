#include <iostream>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;

    Weapon(string wName = "", int dmg = 0) {
        weaponName = wName;
        damage = dmg;
    }
};

class Player {
private:
    string playerName;
    int health;
    Weapon weapon;                 // Composition (Weapon inside Player)
    static int activePlayers;      // Static member

public:
    // Constructor
    Player(string name = "", int hp = 100, 
           string wName = "", int dmg = 0)
        : weapon(wName, dmg)       // Initialize weapon using initializer list
    {
        playerName = name;
        health = hp;
        activePlayers++;
        cout << playerName << " joined the game.\n";
    }

    // Destructor
    ~Player() {
        cout << playerName << " left the game.\n";
        activePlayers--;
    }

    // Const function to show status
    void showStatus() const {
        cout << "Player: " << playerName << endl;
        cout << "Health: " << health << endl;
        cout << "Weapon: " << weapon.weaponName << endl;
        cout << "Damage: " << weapon.damage << endl;
        cout << "--------------------------\n";
    }

    // Static function to show active players
    static void showActivePlayers() {
        cout << "Active Players: " << activePlayers << endl;
    }
};

// Initialize static member
int Player::activePlayers = 0;

int main() {

    Player::showActivePlayers();

    {
        // Array of Player objects
        Player players[3] = {
            Player("Ali", 100, "Sword", 25),
            Player("Sara", 90, "Bow", 20),
            Player("Ahmed", 110, "Axe", 30)
        };

        Player::showActivePlayers();

        for(int i = 0; i < 3; i++) {
            players[i].showStatus();   // const function usage
        }

    } // Objects destroyed here ? activePlayers decreases

    Player::showActivePlayers();

    return 0;
}

