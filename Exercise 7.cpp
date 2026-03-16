#include <iostream>

using namespace std;

class Player{
    private:
    string firstName;
    string lastName;
    double monthlyContract;

    public:
    Player(string f, string l, double mc){
        firstName = f;
        lastName = l;
        monthlyContract = (mc >= 0) ? mc : 0.0;
    }

    double yearlyEarnings(){
        return monthlyContract*12.0;
    }

    void updateContract(int percentage){
        monthlyContract += monthlyContract*(percentage/100.0); 
    }
};

int main(){
    Player p1("Private", "Kowalski", 69);
    Player p2("King", "Julien", 42.0);

    cout << "Yearly Earnings of Player 1: " << p1.yearlyEarnings() << endl;
    cout << "Yearly Earnings of Player 2: " << p2.yearlyEarnings() << endl;

    p1.updateContract(10);
    p2.updateContract(10);

    cout << "Yearly Earnings of Player 1: " << p1.yearlyEarnings() << endl;
    cout << "Yearly Earnings of Player 2: " << p2.yearlyEarnings() << endl;
}  