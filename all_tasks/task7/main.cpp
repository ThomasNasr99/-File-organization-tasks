#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

int main()
{
    ofstream x("names.txt");
    if (!x) {
        cout << "Error opening file for writing!\n";
        return 1;
    }

    x << "Hadeer Mahmoud" << endl;
    x << "Youssef Ali\n";
    x << "Ahmed Mostafa\n";
    x << "Esraa Ebrahim\n";
    x.close();

    ifstream y("names.txt");
    if (!y) {
        cout << "Error opening file for reading!\n";
        return 1;
    }

    string name;
    vector<string> data;
    while (getline(y, name)) {
        data.push_back(name);
    }
    y.close();

    sort(data.begin(), data.end());
 cout<<"names after sorting :"<<endl;
    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << endl;
    }

    return 0;
}
