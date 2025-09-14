#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << "Welcome to the Quiz Game!" << endl;
    cout << "Answer the following questions with a, b, c, or d.\n" << endl;


    cout << "1. What is the capital of India?\n";
    cout << "a) Mumbai\nb) Delhi\nc) Kolkata\nd) Chennai\n";
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b' || answer == 'B') {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! The correct answer is Delhi.\n\n";
    }


    cout << "2. Which language is used for system programming?\n";
    cout << "a) Python\nb) C++\nc) HTML\nd) CSS\n";
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b' || answer == 'B') {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! The correct answer is C++.\n\n";
    }


    cout << "3. What is 10 + 15?\n";
    cout << "a) 20\nb) 25\nc) 30\nd) 35\n";
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b' || answer == 'B') {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! The correct answer is 25.\n\n";
    }


    cout << "Quiz Over!\n";
    cout << "Your final score is: " << score << "/3" << endl;

    if(score == 3) cout << "Excellent!" << endl;
    else if(score == 2) cout << "Good job!" << endl;
    else cout << "Better luck next time!" << endl;

    return 0;
}
