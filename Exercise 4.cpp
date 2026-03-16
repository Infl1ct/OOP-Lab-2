#include <iostream>
#include <cstring>

using namespace std;

class User{
    int age;
    string name;
    char* profileBio;
    int* sessionID;

    public:
    User(int a, string n, string pB, int SID){
        age = a;
        name = n;
        profileBio = new char[pB.length() + 1];
        strcpy(profileBio, pB.c_str());
        sessionID = new int(SID);
    }

    User(const User& u1){
        age = u1.age;
        name = u1.name;
        
        sessionID = u1.sessionID;
        
        int len = strlen(u1.profileBio);
        profileBio = new char(len + 1);
        strcpy(profileBio, u1.profileBio);
    }

    int getSID(){
        return *sessionID;
    }

    char* getPB(){
        return profileBio;
    }

    void setPB(string pb){
        delete[] profileBio;
        profileBio = new char[pb.length() + 1];
        strcpy(profileBio, pb.c_str());
    }

    void setSID(int SID){
        *sessionID = SID;   
    }
};

int main() {
    User u1(22, "Ali", "Computer Science Student", 1001);

    User u2 = u1;

    cout << "Original Bio U1: " << u1.getPB() << endl;
    cout << "Original Bio U2: " << u2.getPB() << endl;

    u1.setPB("New Bio");

    cout << "Bio U1: " << u1.getPB() << endl;
    cout << "Bio U2: " << u2.getPB() << endl;

    cout << "SID U1: " << u1.getSID() << endl;
    cout << "SID U2: " << u2.getSID() << endl;

    u1.setSID(5005);

    cout << "SID U1: " << u1.getSID() << endl;
    cout << "SID U2: " << u2.getSID() << endl;
}

// Each user must have their own independent Prodile Bio hence changing one user's bio should not overwrite the other's.
// Multiple users can be working at the exact session and hence accessing the exact same memory address so that updating the session are automatically reflected for all the users in the same session.