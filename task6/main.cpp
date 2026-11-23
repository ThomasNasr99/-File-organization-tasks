#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

int main() {
    ofstream out("grades.txt");
    if (!out) {
        cout << "Error opening file for writing!\n";
        return 1;
    }

    int grade;
    cout << "Enter 5 grades: ";
    for (int i = 0; i < 5; i++) {
        cin >> grade;
        out << grade << "\n";
    }
    out.close();
    //-------------------------------------------

    ifstream in("grades.txt");
    if (!in) {
        cout << "Error opening file for reading!\n";
        return 1;
    }

       cout << "\nGrades in file:\n";
    while (in >> grade) {
        cout << grade << "\n";
    }
    in.close();

    // ------------------------------------------------------
    int delGrade;
    cout << "\nEnter grade to delete: ";
    cin >> delGrade;

    ifstream src("grades.txt");
    ofstream temp("temp.txt");
    if (!src || !temp) {
        cout << "Error opening files!\n";
        return 1;
    }

    while (src >> grade) {
        if (grade != delGrade) {
            temp << grade << "\n";
        }
    }
    src.close();
    temp.close();

   //---------------------------------------------------------
    if (remove("grades.txt") == 0 && rename("temp.txt", "grades.txt") == 0) {
        cout << "Grade deleted and file updated successfully!\n";
    } else {
        cout << "Error updating the file!\n";
    }

    return 0;
}
