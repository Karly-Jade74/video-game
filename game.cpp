#include <iostream>
#include <string>
using namespace std;

// Player Class
class Player {
private:
    string name;
    int age;
    int fitnessLevel;
    int water;
    int food;
    int stamina;

public:
    void inputPlayerInfo() {
        cout << "Enter your name: ";
        cin >> name;

        cout << "Enter your age: ";
        cin >> age;

        cout << "Enter fitness level (1-10): ";
        cin >> fitnessLevel;

        cout << "Enter starting water bottles: ";
        cin >> water;

        cout << "Enter starting food portions: ";
        cin >> food;

        cout << "Enter stamina level (1-10): ";
        cin >> stamina;
    }

    void displayPlayerInfo() const {
        cout << "\n--- PLAYER INFO ---\n";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Fitness Level: " << fitnessLevel << endl;
        cout << "Water: " << water << endl;
        cout << "Food: " << food << endl;
        cout << "Stamina: " << stamina << endl;
        cout << "-------------------\n\n";
    }

    // For game logic
    int getWater() const { return water; }
    int getStamina() const { return stamina; }
    void addWater(int w) { water += w; }
    void addFood(int f) { food += f; }
    void changeStamina(int s) { stamina += s; }
};

// Supplies Class
class Supplies {
public:
    bool phone;
    bool sleepingBag;
    bool medicalKit;
    bool hikingShoes;

    Supplies() {
        phone = false;
        sleepingBag = false;
        medicalKit = false;
        hikingShoes = false;
    }

    void displaySupplies() const {
        cout << "\n--- SUPPLIES ---\n";
        cout << "Phone: " << (phone ? "Yes" : "No") << endl;
        cout << "Sleeping Bag: " << (sleepingBag ? "Yes" : "No") << endl;
        cout << "Medical Kit: " << (medicalKit ? "Yes" : "No") << endl;
        cout << "Hiking Shoes: " << (hikingShoes ? "Yes" : "No") << endl;
        cout << "----------------\n\n";
    }
};

// Main Game Loop

int main() {
    Player player;
    Supplies supplies;

    player.inputPlayerInfo();
    player.displayPlayerInfo();

    cout << "Welcome to the Grand Canyon Adventure!\n";
    cout << "Your goal is to hike from the canyon floor to the rim.\n\n";

    bool running = true;
    int choice;

    while (running) {
        cout << "Choose an action:\n";
        cout << "1. Trade water for hiking shoes\n";
