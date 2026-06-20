#include <bits/stdc++.h>
using namespace std;

class EnemyPrototype{
        public:
            virtual EnemyPrototype *clone() const = 0;
            virtual void setHealth(int health) = 0;
            virtual void setColor(string color) = 0;
            virtual void setSpeed(int speed) = 0;
            virtual void printStats() = 0;

            virtual ~EnemyPrototype() = default;
};

// implement the shallow clone not deep clone
class Enemy : public EnemyPrototype{
    private:
        string type;
        int health;
        double speed;
        bool armored;
        string weapon;
        string color;

        // constructor of our enemy class
        public:
        Enemy(string type, int health, double speed, bool armored, string weapon, string color)
       : type(type), health(health), speed(speed), armored(armored), weapon(weapon), color(color){}
 
        Enemy* clone() const override{
            return new Enemy(type, health, speed, armored, weapon, color);
        }

        // function to set health
        void setHealth(int health) override{
            this->health = health;
        }
        // function to set color
        void setColor(string color) override{
            this->color = color;
        }
        
        void setSpeed(int speed)override{
            this->speed = speed;
        }
        void printStats() override{
            cout << type << "Health :" << health << endl;
          cout  << "speed :" << speed << endl;
          cout << "Armored :" << (armored ? true : false) << endl;
          cout << "weapon :" << weapon << endl;
          cout << "color :" << color << endl;
        }
};
int main() {

    // lets create a enemy prototype
    Enemy goblin("Goblin", 100, 2.9, false, "sword", "Green");
    // print the goblin
    goblin.printStats();
    // now make another goblin with different parameters

    EnemyPrototype* clonedGoblin = goblin.clone();
    clonedGoblin->setHealth(56);
    clonedGoblin->setColor("Red");
    clonedGoblin->setSpeed(5.9);
    clonedGoblin->printStats();

    return 0;
}