#include <iostream>
#include <iomanip> // For fixed and setprecision

void getScores(double* arr, int size) {
    for (int i = 0; i < size; ++i) {
        do {
            std::cout << "Enter score " << (i + 1) << ": ";
            std::cin >> arr[i];
            if (arr[i] < 0) std::cout << "Score cannot be negative. Try again." << std::endl;
        } while (arr[i] < 0);
    }
}

void sortScores(double* arr, int size) {
    // Bubble Sort Algorithm
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                double temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

double calculateAverage(const double* arr, int size) {
    double sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += arr[i];
    }
    return sum / size;
}

int main() {
    int numScores;
    std::cout << "How many test scores would you like to enter? ";
    std::cin >> numScores;

    if (numScores <= 0) {
        std::cout << "Invalid number of scores." << std::endl;
        return 1;
    }

    // Dynamically allocate array
    double* scores = new double[numScores];

    getScores(scores, numScores);
    sortScores(scores, numScores);

    std::cout << "\nThe sorted scores are:" << std::endl;
    std::cout << std::fixed << std::setprecision(2);
    for (int i = 0; i < numScores; ++i) {
        std::cout << scores[i] << " ";
    }
    std::cout << std::endl;

    double avg = calculateAverage(scores, numScores);
    std::cout << "The average score is: " << avg << std::endl;

    // Free memory
    delete[] scores;
    scores = nullptr;

    return 0;
}
/*
@skillznathan ➜ /workspaces/DynamicGrades (main) $ g++ dynamicgrades.cpp -o program
@skillznathan ➜ /workspaces/DynamicGrades (main) $ ./program
How many test scores would you like to enter? 4
Enter score 1: 88.5
Enter score 2: 95
Enter score 3: 72.5
Enter score 4: 83

The sorted scores are:
72.50 83.00 88.50 95.00 
The average score is: 84.75
*/