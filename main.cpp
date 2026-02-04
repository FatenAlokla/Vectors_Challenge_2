#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
#include <limits>

using namespace std;

int main() {
    vector<double> grades;
    int choice;

    do {
        cout << "\n=== Grades Analysis Menu ===\n";
        cout << "1. Add a Grade\n";
        cout << "2. Display All Grades\n";
        cout << "3. Calculate Average Grade\n";
        cout << "4. Find Highest and Lowest Grade\n";
        cout << "5. Count Grades Above Threshold\n";
        cout << "6. Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        while(cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number between 1 and 6: ";
            cin >> choice;
        }

        switch(choice) {
            case 1: {
                double grade;
                cout << "Enter grade: ";
                cin >> grade;
                while(cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Enter a numeric grade: ";
                    cin >> grade;
                }
                grades.push_back(grade);
                cout << "Grade added.\n";
                break;
            }
            case 2: {
                if(grades.empty()) {
                    cout << "No grades available.\n";
                } else {
                    cout << "Grades: ";
                    for(double g : grades) {
                        cout << g << " ";
                    }
                    cout << "\n";
                }
                break;
            }
            case 3: {
                if(grades.empty()) {
                    cout << "No grades to calculate average.\n";
                } else {
                    double sum = accumulate(grades.begin(), grades.end(), 0.0);
                    double average = sum / grades.size();
                    cout << "Average grade: " << average << "\n";
                }
                break;
            }
            case 4: {
                if(grades.empty()) {
                    cout << "No grades available.\n";
                } else {
                    double minGrade = *min_element(grades.begin(), grades.end());
                    double maxGrade = *max_element(grades.begin(), grades.end());
                    cout << "Lowest grade: " << minGrade << "\n";
                    cout << "Highest grade: " << maxGrade << "\n";
                }
                break;
            }
            case 5: {
                if(grades.empty()) {
                    cout << "No grades available.\n";
                } else {
                    double threshold;
                    cout << "Enter threshold: ";
                    cin >> threshold;
                    while(cin.fail()) {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "Invalid input. Enter a numeric threshold: ";
                        cin >> threshold;
                    }
                    int count = 0;
                    for(double g : grades) {
                        if(g > threshold) count++;
                    }
                    cout << "Number of grades above threshold: " << count << "\n";
                }
                break;
            }
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Enter a number between 1 and 6.\n";
        }

    } while(choice != 6);

    return 0;
}