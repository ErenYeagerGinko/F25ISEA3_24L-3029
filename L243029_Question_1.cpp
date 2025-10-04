#include <iostream>
#include <conio.h>
using namespace std;

int len(string wordInput){
	int length = 0;
	while(wordInput[length] != '\0'){
		length++;
	}
	return length;
}

bool isPalindrome(string wordInput){
	int wordLen = len(wordInput);
	for(int i = 0; i < wordLen / 2; i++){
		if(wordInput[i] != wordInput[wordLen - i - 1]){
			return false;
		}
	}
	return true;
}

int main(){
	string word = "";
	char c;
	
	cout << "Enter Words to Check for Palindrome.\nPress Esc to Exit\n";
	
	while(true){
		c = getch();
		if(c == 27){
			cout << "Esc Pressed. Exiting...\n";
			break;
		}
		else if(c == 13){
			cout << "\nWord Input: " << word << endl;
			if(isPalindrome(word)){
				cout << "Word is a Palindrome.\n";
			}
			else{
				cout << "Not a Palindrome.\n";
			}
			word = "";
		}
		else{
			word += c;
			cout << c;
		}
	}

	return 0;
}