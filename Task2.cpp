#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
    fstream file;
    file.open("fruit.txt", ios::app);
    file << "Fresh Fruits";
    file.close();
}