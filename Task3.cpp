#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
    fstream file;
    file.open("welcome.txt", ios::in | ios::out);

    file.seekp(12, ios::beg);

    file << "one ";

    file.close();
}