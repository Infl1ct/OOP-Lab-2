#include <iostream>

using namespace std;

class Date{
    private:
    int month;
    int day;
    int year;

    public:
    Date(int m, int d, int y){
        month = m;
        day = d;
        year = y;
    }

    void displayDate(){
        cout << month << "/" << day << "/" << year << endl;
    }

    friend class AgeCalculator;
};

class AgeCalculator{
    int month;
    int day;
    int year;
    int months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30 ,31};

    public:
    AgeCalculator(Date BirthDate, Date currentDate){
        if (BirthDate.day > currentDate.day){
            currentDate.day += months[BirthDate.month - 1];
            currentDate.month--;
        }

        if (BirthDate.month > currentDate.month){
            currentDate.year--;
            currentDate.month += 12;
        }
        
        month = currentDate.month - BirthDate.month;
        day = currentDate.day - BirthDate.day;
        year = currentDate.year - BirthDate.year;
    
        cout << year << " years, " << month << " months, " << day << " days." << endl;
    }

};

int main(){
    Date current(2, 5, 2026);
    current.displayDate();
    Date birth(9, 27, 2003);
    birth.displayDate();
    AgeCalculator(birth, current);
}