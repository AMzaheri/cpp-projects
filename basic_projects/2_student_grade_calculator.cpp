#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <iomanip>

// Function to determine the letter grade based on the average score
char calculateLetterGrade(double average) {
    if (average >= 90.0) return 'A';
    if (average >= 80.0) return 'B';
    if (average >= 70.0) return 'C';
    if (average >= 60.0) return 'D';
    return 'F';
}

int main() {
    std::string studentName;
    int numSubjects = 0;

    std::cout << "=== Student Grade Calculator ===\n\n";
    std::cout << "Enter student's name: ";
    std::getline(std::cin, studentName);

    // Prompt for number of subjects with basic validation
    while (numSubjects <= 1) {
        std::cout << "Enter the number of subjects: ";
        std::cin >> numSubjects;
        if (numSubjects <= 0) {
            std::cout << "Please enter a valid number of subjects (greater than 0).\n";
        }
    }

    std::vector<double> scores(numSubjects);
    std::vector<std::string> subjectNames(numSubjects);

    // Input loop for subject names and scores
    for (int i = 0; i < numSubjects; ++i) {
        std::cout << "\nEnter name for subject " << (i + 1) << ": ";
        std::cin.ignore(); // Clear newline character from buffer
        std::getline(std::cin, subjectNames[i]);

        double score = -1.0;
        while (score < 0.0 || score > 100.0) {
            std::cout << "Enter score for " << subjectNames[i] << " (0-100): ";
            std::cin >> score;
            if (score < 0.0 || score > 100.0) {
                std::cout << "Invalid score! Please enter a value between 0 and 100.\n";
            }
        }
        scores[i] = score;
    }

    // Calculate total and average
    double totalScore = std::accumulate(scores.begin(), scores.end(), 0.0);
    double averageScore = totalScore / numSubjects;
    char finalGrade = calculateLetterGrade(averageScore);

    // Print the final grade report
    std::cout << "\n========================================\n";
    std::cout << "             GRADE REPORT               \n";
    std::cout << "========================================\n";
    std::cout << "Student Name: " << studentName << "\n";
    std::cout << "----------------------------------------\n";
   
// formatting for numbers printed to the screen
    std::cout << std::fixed << std::setprecision(2);

    for (int i = 0; i < numSubjects; ++i) {
        std::cout << std::left << std::setw(25) << subjectNames[i] 
                  << ": " << scores[i] << "\n";
    }
    
    std::cout << "----------------------------------------\n";
    std::cout << std::left << std::setw(25) << "Total Score" << ": " << totalScore << "\n";
    std::cout << std::left << std::setw(25) << "Average Score" << ": " << averageScore << "%\n";
    std::cout << std::left << std::setw(25) << "Final Letter Grade" << ": " << finalGrade << "\n";
    std::cout << "========================================\n";

    return 0;
}

