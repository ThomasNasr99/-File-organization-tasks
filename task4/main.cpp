#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct person {
    string name;
    int age;
};

int main() {
    int cnt;
    cout << "Enter how many persons you want to add: ";
    cin >> cnt;

    ofstream out("person.txt");
    if (!out.is_open()) {
        cout << "Error opening person.txt!" << endl;
        return 1;
    }

    for (int i = 0; i < cnt; i++) {
        person p;
        cin >> p.name;
        cin >> p.age;
        out << p.name << " " << p.age << endl;
    }
    out.close();

    ifstream inFile("person.txt");
    if (!inFile.is_open()) {
        cout << "Error opening person.txt for reading!" << endl;
        return 1;
    }

    vector<person> persons;
    person temp;
    while (inFile >> temp.name >> temp.age) {
        persons.push_back(temp);
    }
    inFile.close();

    if (persons.empty()) {
        cout << "No persons data found in file." << endl;
        return 0;
    }

    person youngest = persons[0];
    person oldest = persons[0];

    for (int i = 1; i < persons.size(); i++) {
        if (persons[i].age < youngest.age) {
            youngest = persons[i];
        }
        if (persons[i].age > oldest.age) {
            oldest = persons[i];
        }
    }

    ofstream resFile("results.txt");
    if (!resFile.is_open()) {
        cout << "Error opening results.txt!" << endl;
        return 1;
    }

    resFile << "Youngest person: " << youngest.name << " (" << youngest.age << ")" << endl;
    resFile << "Oldest person: " << oldest.name << " (" << oldest.age << ")" << endl;
    resFile.close();

    cout << "Done! Results saved to results.txt" << endl;

    return 0;
}
