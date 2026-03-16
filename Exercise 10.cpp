#include <iostream>

using namespace std;

class FootballTeam{
    private:
    int goals;
    int points;

    public:
    string name;

    FootballTeam(){
        goals = 0;
        points = 0;
    }

    FootballTeam(string name, int goals, int points){
        this->name = name;
        this->goals = goals;
        this->points = points;
    }

    void setName(string name){
        this->name = name;
    }

    void status(){
        cout << "Team Name: " << name << "\nGoals Scored: " << goals << "\nPoints: " << points << endl;
    }

    void addGoal(int goals){
        this->goals += goals;
    }

    void addPoints(int points){
        this->points += points;
    }

    void losePoints(int points){
        this->points -= points;
    }

    ~FootballTeam(){
        cout << name << " have been eliminated from the tournament." << endl;
    }

    void operator+(const FootballTeam& team){
        this->points += team.points;
    }

    friend void compare(const FootballTeam& team1, const FootballTeam& team2);
};


void compare(const FootballTeam& team1, const FootballTeam& team2){
    if (team1.goals > team2.goals){
        cout << team1.name << " has scored more goals." << endl;
    } else if (team1.goals == team2.goals){
        cout << "Both teams have same number of goals scored." << endl;
    } else{
        cout << team2.name << " has scored more goals." << endl;
    }
}

int main() {
    
    FootballTeam team1("Real Madrid", 10, 25);
    
    FootballTeam team2;
    team2.setName("Barcelona");
    team2.addGoal(8);
    team2.addPoints(22);

    team1.status();
    team2.status();

    team1.addGoal(2);
    team1.addPoints(3);
    team1.losePoints(1);
    
    team1.status();

    team1 + team2;
    team1.status();

    compare(team1, team2);

    return 0;
}