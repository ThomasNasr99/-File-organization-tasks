#include <iostream>
#include<fstream>

using namespace std;

int main()
{
    ofstream x("data.txt");
    if (!x.is_open())
    {
        cout << "Error opening the file" << endl;
    }
    else{
        x<<"hello Everybody";
        x.seekp(11);
         x<<"one";
         x.close();
    }

    return 0;
}
