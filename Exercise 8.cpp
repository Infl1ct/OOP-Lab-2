#include <iostream>

using namespace std;

class Artifact{
    private:
    string name;
    string regID;
    string discoverer;
    string origin;

    public:
    Artifact(string name, string regID, string discoverer, string origin){
        this->name = name;
        this->regID = regID;
        this->discoverer = discoverer;
        this->origin = origin;
    }

    string getName(){
        return name;
    }

    string getID(){
        return regID;
    }

    string getDiscoverer(){
        return discoverer;
    }

    string getOrigin(){
        return origin;
    }

    string getArtifactInfo(){
        return "Name: " + this->name + "\nRegistration ID: " + this->regID + "\nDiscoverer: " + this->discoverer + "\nOrigin: " + this->origin + "\n"; 
    }
};

int main(){
    Artifact artifacts[5] = {
        Artifact("Golden Idol", "A-001", "Indiana Jones", "Peru"),
        Artifact("Rosetta Stone", "B-102", "Pierre Bouchard", "Egypt"),
        Artifact("Antikythera", "C-205", "Valerios Stais", "Greece"),
        Artifact("Terracotta", "D-309", "Yang Zhifa", "China"),
        Artifact("Hope Diamond", "E-410", "Tavernier", "India")
    };

    for (int i = 0; i < 5; i++){
        cout << "Artifact " << i+1 << ":" << endl;
        cout << artifacts[i].getArtifactInfo() << endl;
    }
}