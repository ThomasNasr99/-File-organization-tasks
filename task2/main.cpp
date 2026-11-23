#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {

    string a, b, c;
    ifstream x("fruit.txt");
    x >> a >> b >> c;
    cout << a << " " << b << " " << c << endl;
    x.close();

    ofstream s("fruit.txt", ios::app);
    s << " Fresh Fruits";
    s.close();

    return 0;
}
