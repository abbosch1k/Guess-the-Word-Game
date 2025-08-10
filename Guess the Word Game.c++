#include <iostream>
using namespace std;

int main() {
    string word = "apple", guess;
    cout << "Guess the word: ";
    cin >> guess;

    if (guess == word)
        cout << "Correct!\n";
    else
        cout << "Wrong, the word was: " << word << endl;

    return 0;
}
