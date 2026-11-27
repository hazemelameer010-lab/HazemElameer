#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
    string Fname;
    int ID, Grade;
    fstream file;

    cout << "Enter Your Full Name: ";
    getline(cin, Fname);
    cout << "Enter Your ID: ";
    cin >> ID;
    cout << "Enter Your Grade: ";
    cin >> Grade;

    file.open("Student.txt",ios::out);

    file << Fname << endl;
    file <<  ID   << endl;
    file << Grade << endl;

    file.close();
}