#include <iostream>
#include<fstream>
#include<string>

using namespace std;

int main()
{

    ofstream x("sudent.txt",ios::app);

      char name[20];
      int id;
      float grade;
      char yy='y';
      while(yy=='y'){
        cout<<"enter the name: ";
         cin.getline(name,20);

        cout<< "enter the ID : ";
        cin>>id;
        cout<<"enter the grade : ";
        cin>>grade;
        x<<name <<" , "<<id<<" , "<<grade<<" $"<<endl;
        cout << "Do you want to add more records? (y/n): ";
        cin>>yy;
        cin.ignore();
        if(yy=='n'){
            break;
        }
      }
      x.close();








        return 0;
}
