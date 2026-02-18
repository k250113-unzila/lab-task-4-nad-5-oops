#include <iostream>
using namespace std;

class Player {
private:
    string name;
    static int totalPlayers;   // static data member

public:
    // Constructor
    Player(string n) {
        name = n;
        totalPlayers++;
        cout << name << " joined the game.\n";
    }

    // Destructor
    ~Player() {
        cout << name << " left the game.\n";
        totalPlayers--;
    }

    // Static function to show total players
    static void showPlayers() {
        cout << "Total Players Online: " << totalPlayers << endl;
    }
};

// Initialize static member
int Player::totalPlayers = 0;

int main() {

    Player::showPlayers();

    {
        Player p1("Ali");
        Player p2("Sara");
        Player p3("Ahmed");

        Player::showPlayers();  // Should show 3
    }  // Objects destroyed here

    Player::showPlayers();  // Should show 0

    return 0;
}

