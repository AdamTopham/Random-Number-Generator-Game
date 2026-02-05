#include <iostream>
#include <random>
#include <limits>

int main() {
    std::cout << "Welcome to the Number Guessing Game!" << std::endl;

    std::random_device rdm;
    std::mt19937 generator(rdm());
    std::uniform_int_distribution<int> distribution(1, 100);

    char play_again{'y'};

    do {
        int secret = distribution(generator);
        int guess;

        // Inner loop: keep guessing until correct
        while (true) {
            std::cout << "Guess the number between 1 and 100: ";

            // Input validation
            while (!(std::cin >> guess)) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Invalid input! Please enter a number: ";
            }

            // Check guess
            if (guess == secret) {
                std::cout << "Congrats! You guessed the correct number!" << std::endl;
                break;  // exit inner loop
            } else if (guess > secret) {
                std::cout << "Oof, incorrect :( It's lower than your guess." << std::endl;
            } else {
                std::cout << "Oof, incorrect :( It's higher than your guess." << std::endl;
            }
        }

        std::cout << "Would you like to play again? (y/n): ";
        std::cin >> play_again;

    } while (play_again == 'y' || play_again == 'Y');

    std::cout << "See ya!" << std::endl;
    return 0;
}