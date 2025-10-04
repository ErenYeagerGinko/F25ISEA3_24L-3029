#include <iostream>
using namespace std;

class TicTacToe{
private:
	const char forP1 = 'X';
	const char forP2 = 'O';
	char board[3][3];
	char p1, p2;
public:
	TicTacToe(){
		cout << "Game Start!\n\n";
		for(int i = 0; i < 3; i++){
			for (int j = 0; j < 3; j++){
				board[i][j] = '1';
			}
		}
	}
	~TicTacToe(){
		cout << "Game Over!\n";
	}
	void display(){
		cout << endl;
		for(int i = 0; i < 3; i++){
			for (int j = 0; j < 3; j++){
				if(board[i][j] == '1'){
					cout << "_ ";
				}
				else{
					cout << board[i][j] << " ";
				}
			}
			cout << endl;
		}
		cout << endl;
	}
	int checkWin(){
		if(board[0][0] == board[1][1] && board[1][1] == board [2][2] && board [2][2] == forP1){
			return 1;
		}
		if(board[0][0] == board[1][1] && board[1][1] == board [2][2] && board [2][2] == forP2){
			return 2;
		}
		for (int i = 0; i < 3; i++) {
	        if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][2] == forP1) {
	            return 1;
	        }
    	}
    	for (int i = 0; i < 3; i++) {
	        if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][2] == forP2) {
	            return 2;
	        }
    	}
    	for (int i = 0; i < 3; i++) {
	        if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[2][i] == forP1) {
	            return 1;
	        }
    	}
    	for (int i = 0; i < 3; i++) {
	        if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[2][i] == forP2) {
	            return 2;
	        }
    	}
    	return 0;
	}
	void playGame(){
		for(int i = 0; i < 9; i++){
			if(i % 2 == 0){
				cout << "Player 1's Turn: \n";
			}
			else{
				cout << "Player 2's Turn: \n";
			}
			int x, y;
			cout << "Enter X-Coordinate: ";
			cin >> x;
			cout << "Enter Y-Coordinate: ";
			cin >> y;
            x--;
            y--;
            while (x < 0 || x > 2 || y < 0 || y > 2 || board[x][y] != '1') {
                cout << "Invalid Coordinates or Cell already taken!\n";
                cout << "Enter X-Coordinate (1-3): ";
                cin >> x;
                cout << "Enter Y-Coordinate (1-3): ";
                cin >> y;
                x--;
                y--;
            }
			if(i % 2 == 0){
				board[x][y] = 'X';
			}
			else{
				board[x][y] = 'O';;
			}
			display();
			int winner = checkWin();
			if(winner == 1){
				cout << "Player 1 Wins!\n";
				return;
			}
			if(winner == 2){
				cout << "Player 2 Wins!\n";
				return;
			}
		}
	}
};

int main(){
	TicTacToe Game;
	Game.playGame();
	
	return 0;
}