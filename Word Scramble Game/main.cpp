#include <iostream>
#include <string>
#include <algorithm>
#include <random>
#include <vector>
#include <limits>

using namespace std;


vector<string> words = { "apple", "banana", "Niko Omilana", "Giraffe", "Beta Squad" };

random_device rd;
mt19937 gen(rd());

uniform_int_distribution<> dis(0, words.size() - 1);

int index = dis(gen);

void scramble(string& str) {
	static mt19937 gen(random_device{}());
	shuffle(str.begin(), str.end(), gen);
}

int main() {
	cout << "Welcome to my Word Scramble Game!\n\n";
	cout << "In this program, you are to guess the word using scrambled letters that is decided by me.\n\n";
	cout << "Are you ready? (press ENTER to continue...)\n\n";
	cin.get();

	string s = words[index];
	scramble(s);

	cout << "The first word is " << s << '\n';

	string guess;
	int chances = 5;
	bool won = false;

	cin.ignore(numeric_limits<streamsize>::max(), '\n');

	do {

		cout << "Enter your guess: ";
		getline(cin, guess);

		if (guess == words[index]) {
			cout << "Congratulations you won!!!\n";
			cout << "Scrambled word: " << s << '\n';
			cout << "Correct word: " << words[index] << '\n';
			won = true;
		}
		else {
			chances--;
			cout << "You have " << chances << " more chances to guess correctly!\n";
		}
	} while (chances > 0 && !won);

	if (!won) {
		cout << "\nYou lost! The word was: " << words[index] << "\n";
	}

	cout << "Press ENTER to exit...";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.get();

	return 0;
}