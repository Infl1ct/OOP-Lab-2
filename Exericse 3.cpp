#include <iostream>
#include <vector>

using namespace std;

class IntegerSet{
    private:
    vector<bool> set;

    public:
    IntegerSet() : set(101, false) {}

    IntegerSet(int arr[], int size) : set(101, false){
        for (int i = 0; i < size; i++){
            set[arr[i]] = true;
        }
    }

    IntegerSet Union(const IntegerSet& set2){
        IntegerSet set3;
        for (int i = 0; i <= 100; i++){
            if (this->set[i] == true || set2.set[i] == true) set3.set[i] = true; 
        }
        return set3;
    }

    IntegerSet Intersection(const IntegerSet& set2){
        IntegerSet set3;
        for (int i = 0; i <= 100; i++){
            if (this->set[i] == true && set2.set[i] == true) set3.set[i] = true;
        }
        return set3;
    }

    void insertElement(int element){
        this->set[element] = true;
    }

    void deleteElement(int element){
        this->set[element] = false;
    }

    string toString(){
        string str;
        for (int i = 0; i <= 100; i++){
            if (set[i]) str += to_string(i) + " ";
        }
        return str;
    }

    void isEqual(const IntegerSet& set2){
        for (int i = 0; i <= 100; i++){
            if (this->set[i] != set2.set[i]){
                cout << "The sets are not equal." << endl;
                return;
            }
        }
        cout << "The sets are equal." << endl;
    }
}; 

int main() {
    IntegerSet set1;
    set1.insertElement(10);
    set1.insertElement(20);
    set1.insertElement(30);

    int arr[4] = {20, 30, 40, 50};
    IntegerSet set2(arr, 4);

    cout << "Set 1: " << set1.toString() << endl;
    cout << "Set 2: " << set2.toString() << endl;

    IntegerSet unionSet = set1.Union(set2);
    cout << "Union: " << unionSet.toString() << endl;

    IntegerSet intersectionSet = set1.Intersection(set2);
    cout << "Intersection: " << intersectionSet.toString() << endl;

    cout << "Equality Check 1: ";
    set1.isEqual(set2);

    set1.deleteElement(10);
    cout << set1.toString() << endl;
}