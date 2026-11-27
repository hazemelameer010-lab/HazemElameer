#include<iostream>
#include<fstream>
#include<string>
#include<vector>
using namespace std;

struct Students{
    char name[20];
    int id;
    float grade;
    char delim;
};

int main(){
    char choice = 'y';
    Students s;
    fstream file;
    int count = 0;
    file.open("Students.txt", ios :: out);
    while(true){
        cout << "Do You Want To Add Another One ? [y] [n] ";
        cin >> choice;
        if(choice == 'n'){
            file.close();
            break;
        }
        else if(choice == 'y'){
            count++;
            cout << count << "..........\n"; 
            cout << "Name: ";
            cin.ignore();
            cin.getline(s.name, 20);
            file << s.name << " ";

            cout << "ID: ";
            cin >> s.id;
            file << s.id << " ";

            cout << "Grade: ";
            cin >> s.grade;
            file << s.grade << " ";

            cout << "Delim: ";
            cin >> s.delim;
            file << s.delim << " ";
        }
        else continue;
    }
    
}