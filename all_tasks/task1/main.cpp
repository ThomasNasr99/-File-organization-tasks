#include <iostream>
#include <fstream>
#include<string>

using namespace std;

int main() {
    string name ;
    cout<<"enter your name\n";
    getline(cin,name);
    int id;
    cout<<"enter your ID\n";
    cin>>id;
    double grade;
    cout<<"enter your grade\n";
    cin>>grade;
    ofstream x("student.txt") ;
    x<<"name: "<<name<<endl;
    x<<"id: "<<id<<endl;
    x<<"grade :"<<grade<<endl;

x.close();


    return 0;
}
