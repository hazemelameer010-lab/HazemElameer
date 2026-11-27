#include<iostream>
#include<fstream>
#include<string>
#include<vector>
using namespace std;

struct Person{
    string name;
    int age;
};

int main(){
    fstream file;
    int n, mn, mx, indexmn = 0, indexmx = 0;
    Person p;
    vector<Person> Persons;
    cout << "Enter how many person you want to add: ";
    cin >> n;
    file.open("Persons.txt", ios :: out);
    for(int i = 0; i < n; i++){
        cout << i+1 <<". Name: ";
        cin >> p.name;
        cout << "age: ";
        cin >> p.age;
        cout << "==================\n";
        file << p.name << endl << p.age << endl;
    }
    file.close();

    file.open("Persons.txt", ios :: in);
    while(file >> p.name >> p.age){
        Persons.push_back(p);
    }
    file.close();
    mn = mx = Persons[0].age;
    for(int i = 1; i < Persons.size(); i++){
        if(Persons[i].age > mx){
            mx = Persons[i].age;
            indexmx = i;
        }
        if(Persons[i].age < mn){
            mn = Persons[i].age;
            indexmn = i;
        }
    }

    file.open("Result.txt", ios :: out);
    file << Persons[indexmn].name <<" is the youngest one " << "Age: " << Persons[indexmn].age << endl;
    file << Persons[indexmx].name <<" is the oldest one " << "Age: " << Persons[indexmx].age << endl;
    file.close();
}