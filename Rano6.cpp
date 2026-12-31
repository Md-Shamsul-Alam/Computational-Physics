//creatfile

#include<iostream>
#include<fstream>
using namespace std;
int main(){
ofstream fout;
fout.open("File.txt");
fout<<11<<endl;
fout.close();
return 0;
}
