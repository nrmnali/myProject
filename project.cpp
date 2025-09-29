#include <iostream>
#include <iomanip>
using namespace std;

// ============== grade to gpa ==================
double gradeToGpa(double mark) {
    if (mark >= 96) return 4.0;
    else if (mark >= 92) return 3.7;
    else if (mark >= 88) return 3.4;
    else if (mark >= 84) return 3.2;
    else if (mark >= 80) return 3.0;
    else if (mark >= 76) return 2.8;
    else if (mark >= 72) return 2.6;
    else if (mark >= 68) return 2.4;
    else if (mark >= 64) return 2.2;
    else if (mark >= 60) return 2.0;
    else if (mark >= 55) return 1.5;
    else if (mark >= 50) return 1.0;
    else return 0.0;
}

// ============== grade to letter===================
string gradeToLetter(double mark) {
    if (mark >= 97) return "A+";
    else if (mark >= 93) return "A-";
    else if (mark >= 90) return "A";
    else if (mark >= 88) return "B+";
    else if (mark >= 84) return "B";
    else if (mark >= 80) return "B-";
    else if (mark >= 76) return "C+";
    else if (mark >= 72) return "C";
    else if (mark >= 68) return "C-";
    else if (mark >= 64) return "D+";
    else if (mark >= 60) return "D";
    else if (mark >= 55) return "D-";
    else if (mark >= 50) return "E";
    else return "F";
}

int main() {
    int n;
    cout << "Enter number of subjects: ";
    cin >> n;

    string subjects[n];
    double marks[n], gpas[n];
    string letters[n];
    int creditHours[n];

    double totalPoints = 0;
    int totalHours = 0;

    // ========= input =========
    for (int i = 0; i < n; i++) {
        cout << "\nEnter subject name: ";
        cin >> subjects[i];
        cout << "Enter degree for " << subjects[i] << ": ";
        cin >> marks[i];

        creditHours[i] = 3;
        gpas[i] = gradeToGpa(marks[i]);
        letters[i] = gradeToLetter(marks[i]);

        totalPoints += gpas[i] * creditHours[i];
        totalHours += creditHours[i];
    }

    // ========== out mark , gpa , letter =============
    cout << "\n--- Subjects GPA & Grade ---\n";
    for (int i = 0; i < n; i++) {
        cout << subjects[i]
             << " : Mark = " << marks[i]
             << " , GPA = " << fixed << setprecision(2) << gpas[i]
             << " , Grade = " << letters[i] << endl;
    }

    // ============= GPA الفصلي =======================
    double semesterGpa = totalPoints / totalHours;
    cout << "\nSemester GPA = " << fixed << setprecision(2) << semesterGpa << endl;

    //  ========================= التراكمي =============
    char choice;
    cout << "\nDo you have a previous GPA? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        double oldGpa;
        int oldHours;
        cout << "Enter previous GPA: ";
        cin >> oldGpa;
        cout << "Enter previous total credit hours: ";
        cin >> oldHours;

        double cumulativeGpa = ((oldGpa * oldHours) + (semesterGpa * totalHours)) / (oldHours + totalHours);
        cout << "Cumulative GPA = " << fixed << setprecision(2) << cumulativeGpa << endl;
    }

    return 0;
}