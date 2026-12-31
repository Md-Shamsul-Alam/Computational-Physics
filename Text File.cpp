//create file

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main  (){
ofstream fout;
fout.open("file.txt");
string SMS= "Hello! This is My first file.";
fout<<SMS<<endl;
fout.close();
return 0;
}

