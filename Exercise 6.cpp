#include <iostream>

using namespace std;

class OxygenTank{
    public:
    int oxygenLevel;

    OxygenTank(){
        oxygenLevel = 200;
    }

    void consume(int units){
        if (units == 0 || units > oxygenLevel){
            exit(EXIT_SUCCESS);
        }
        oxygenLevel -= units;
        if (oxygenLevel < 100){
            refill();
        }
    }

    void refill(){
        oxygenLevel = 200;
    }

    int getLevel(){
        return oxygenLevel;
    }
};

int main(){
    OxygenTank tank;

    cout << "Tank Level: " << tank.getLevel() << endl;
    tank.consume(99);  
    cout << "Tank Level: " << tank.getLevel() << endl;
    tank.refill();
    cout << "Tank Level: " << tank.getLevel() << endl;
    tank.consume(69);
    cout << "Tank Level: " << tank.getLevel() << endl;
    tank.consume(100);
    cout << "Tank Level: " << tank.getLevel() << endl;
    tank.consume(250);
}