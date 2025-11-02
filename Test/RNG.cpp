#include <iostream>
#include <random>
using namespace std;


int Generate() {
    std::random_device rd;
    std::mt19937 gen(rd());
    int a = 10, b = 50;
    std::uniform_int_distribution<int> dist(a, b);
    return dist(gen);
}

int main() {
    cout << "Pspsppspsppspsppsttt\n"; cin.get();
    cout << "Wanna play a game?\n"; cin.get();
    cout << "Really, it's simple. All you gotta do is just type a number of choice.\n"; cin.get();
    cout << "And if you're lucky enough, you might get it right!\n"; cin.get();
    cout << "Though you might ask yourself, what would happen if you get it wrong?"; cin.get();
    cout << "Well, let's find out. Shall we?\n"; cin.get();

    int RNG = Generate();
    int num;
    int i = 0;
    int Give_up;

    do {
        if (i == 2) {
            std::cout << "Looks like it's getting rough for ya. Just type 0 if you continue. "
                         "If not, then type anything else: ";
            if (!(std::cin >> Give_up)) {
                std::cout << "Invalid input. Ending program.\n";
                return 0;
            }

            if (Give_up == 0) {
                std::cout << "Alright let's go on.\n";
            } else {
                return 0;
            }
            
        }
        cout << "Please type your guess: ";

        while (!(cin >> num)) {
            cout << "I said type a number you imbecile\n";
            cin.clear();  // clear the error state
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        }
        i++;

        if (num == RNG) { 
            cout << "Looks like you finally found it!\n";
            cout << "How many guesses it took you: " << i << "\n";
        } else {
            cout << "Failed. Care to try again?\n";
        }

        // Clear leftover newline in case? (Not strictly needed with >> and ignore above)
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    } while (num != RNG);  

    return 0;
}