#include<iostream>
#include<fstream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<string> Names;
    fstream file;
    string Name;

    file.open("Names.txt", ios::in);
    while(getline(file, Name)){
        Names.push_back(Name);
    }
    file.close();
    
    sort(Names.begin(), Names.end());

    file.open("Names.txt", ios::out);
    
    for(int i = 0; i < Names.size(); i++){
        file << Names[i] << endl;
    }
    file.close();

}