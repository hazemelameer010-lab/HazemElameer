#include<iostream>
#include<fstream>
#include<string>
#include<vector>
using namespace std;

int main(){
    fstream file, temp;
    int grade, tempgrade;

    file.open("Grades.txt", ios::in);

    while(file >> tempgrade){
        cout << tempgrade << endl;
    }
    cout << "==================\n";
    file.close();
    cout << "Enter A Grade To Delete: ";
    cin >> grade;
    
    file.open("Grades.txt", ios::in);
    temp.open("TempFile.txt", ios::out);
    
    while(file >> tempgrade){
        if(tempgrade == grade){
            continue;
        }
        else{
            temp << tempgrade << endl;
        }
    }

    file.close();
    temp.close();

    remove("Grades.txt");
    rename("TempFile.txt", "Grades.txt");
}