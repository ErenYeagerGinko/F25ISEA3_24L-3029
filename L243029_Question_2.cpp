#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int len(string wordInput){
	int length = 0;
	while(wordInput[length] != '\0'){
		length++;
	}
	return length;
}

void playHangman(string word) {
    int length = word.length();
    string guessed(length, '_');
    string guessedLetters = "";
    int mistakes = 0;
    const int maxMistakes = 7;
    char guess;

    while (mistakes < maxMistakes && guessed != word) {
        cout << "\nWord: ";
        for (int i = 0; i < length; i++) {
            cout << guessed[i] << ' ';
        }

        cout << "\nRemaining mistakes: " << (maxMistakes - mistakes) << endl;

        cout << "Enter a letter: ";
        cin >> guess;
        guess = tolower(guess);

        bool alreadyGuessed = false;
        for (int i = 0; i < guessedLetters.length(); i++) {
            if (guessedLetters[i] == guess) {
                alreadyGuessed = true;
                break;
            }
        }

        if (alreadyGuessed) {
            cout << "You already guessed that letter!" << endl;
            continue;
        }

        guessedLetters += guess;

        bool correct = false;
        for (int i = 0; i < length; i++) {
            if (word[i] == guess) {
                guessed[i] = guess;
                correct = true;
            }
        }

        if (correct) {
            cout << "Correct guess!" << endl;
        } 
		else {
            mistakes++;
            cout << "Wrong guess!" << endl;
            if(mistakes == maxMistakes){
            	cout << "\nYou Lost!\n";
            	return;
			}
        }
    }

	
    if (guessed == word) {
        cout << "\nCongratulations! You've guessed the word: " << word << endl;
    }
}

int main() {
    ifstream file("Hangman.txt");
    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    char choice;
    cout << "1 - Play Again\n2 - Exit Game\n\nEnter Choice (1 or 2): ";
    cin >> choice;

    while (choice == '1') {
        string word;
        if (!getline(file, word)) {
            cout << "No more words in the file. Exiting game...\n";
            break;
        }

        for (int i = 0; i < (int)word.length(); i++) {
            word[i] = tolower(word[i]);
        }

        playHangman(word);

        cout << "1 - Play Again\n2 - Exit Game\n\nEnter Choice (1 or 2): ";
        cin >> choice;
    }

    if (choice == '2') {
        cout << "Exiting Game...\n";
    }
    else if (choice != '1') {
        cout << "Invalid Choice! Exiting...\n";
    }

    return 0;
}
