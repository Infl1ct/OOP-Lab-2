#include <iostream>
#include <ctime>
#include <cstdlib>


using namespace std;

class TicTacToe{
    private:
    int board[3][3];

    public:
    TicTacToe(){
        for (int i = 0; i < 3; i++){
            for (int j = 0; j < 3; j++){
                board[i][j] = 0;
            }
        }
    }

    void clearBoard(){
        for (int i = 0; i < 3; i++){
            for (int j = 0; j < 3; j++){
                board[i][j] = 0;
            }
        }
    }

    void toString() const{
        for (int i = 0; i < 3; i++){
            for (int j = 0; j < 3; j++){
                cout << board[i][j] << "\t";
                if (j < 2) cout << "|\t";
            }
            cout << endl;
            if (i < 2) cout << "---------------------------------" << endl;
        }
    }

    int gameStatus() const {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] != 0 && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];

        if (board[0][i] != 0 && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }

    if (board[0][0] != 0 && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];

    if (board[0][2] != 0 && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == 0) return 0;
        }
    }

    return 3;
}

    bool move(int player, int row, int col){
        if (board[row][col] == 0){
            board[row][col] = player;
            return true;
        }
        return false;
    }

    void autoMove(int player){
        srand(time(0));
        int rand_row;
        int rand_col;

        do{
        rand_row = (rand() % 3);
        rand_col = (rand() % 3);
        } while (board[rand_row][rand_col] == 0);
        board[rand_row][rand_col] = player;
    }
};


int main() {
    TicTacToe game;
    int currentPlayer = 1; 
    int row, col;
    int status = 0;
    
    while (status == 0) {
        game.toString();
        
        cout << "Player " << currentPlayer << " move: enter row and column: " << endl;
        cin >> row >> col;

        if (game.move(currentPlayer, row, col)) {
            status = game.gameStatus();
            if (status == 0) {
                currentPlayer = (currentPlayer == 1) ? 2 : 1;
            }
        } else {
            cout << "Invalid move!. Try again." <<  endl;
        }
    }


    switch (status){
        case 1:
            cout << "Player 1 wins!" << endl;
            break;
        case 2:
            cout << "Player 2 wins!" << endl;
            break;
        case 3:
            cout << "Player 3 wins!" << endl;
            break;
    }

    return 0;
}