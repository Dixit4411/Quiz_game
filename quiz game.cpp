#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;


class Question {
private:
    string questionText;
    string options[4];
    int correctAnswer;

public:
    Question(string q, string op1, string op2, string op3, string op4, int correct) {
        questionText = q;
        options[0] = op1;
        options[1] = op2;
        options[2] = op3;
        options[3] = op4;
        correctAnswer = correct;
    }

    void displayQuestion() {
        cout << "\n" << questionText << endl;
        for (int i = 0; i < 4; i++) {
            cout << i + 1 << ". " << options[i] << endl;
        }
    }

    bool checkAnswer(int ans) {
        return ans == correctAnswer;
    }
};


class Quiz {
private:
    vector<Question> questions;
    int score;

public:
    Quiz() { score = 0; }

    void addQuestion(Question q) {
        questions.push_back(q);
    }

    void start() {
        cout << "\n===== QUIZ GAME STARTED =====\n";
        for (int i = 0; i < questions.size(); i++) {
            questions[i].displayQuestion();
            cout << "Enter your answer (1-4): ";
            int ans;
            cin >> ans;

            if (questions[i].checkAnswer(ans)) {
                cout << "✅ Correct!\n";
                score += 10;
            } else {
                cout << "❌ Wrong!\n";
                score -= 5;
            }
        }
        cout << "\nYour total score: " << score << endl;
        cout << "==============================\n";
    }
};


class Player {
private:
    string name;

public:
    void getDetails() {
        cout << "Enter your name: ";
        cin.ignore();
        getline(cin, name);
    }

    string getName() {
        return name;
    }
};


int main() {
    srand(time(0));
    Player player;
    Quiz quiz;

    cout << "===== WELCOME TO QUIZ GAME =====\n";
    player.getDetails();

    // Adding questions manually
    quiz.addQuestion(Question("What is the capital of India?", "Mumbai", "Delhi", "Kolkata", "Chennai", 2));
    quiz.addQuestion(Question("Which language is used to create websites?", "Python", "C++", "HTML", "Java", 3));
    quiz.addQuestion(Question("Who wrote 'Ramayana'?", "Valmiki", "Tulsidas", "Veda Vyasa", "Kalidas", 1));
    quiz.addQuestion(Question("Which planet is known as Red Planet?", "Venus", "Mars", "Jupiter", "Earth", 2));
    quiz.addQuestion(Question("Which is the largest ocean?", "Atlantic", "Pacific", "Indian", "Arctic", 2));

    quiz.start();

    cout << "\nThank you for playing, " << player.getName() << "! 🎉\n";

    return 0;
}
