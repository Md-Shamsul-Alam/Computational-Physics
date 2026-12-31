#include <iostream>
#include <cmath>
#include<fstream>
#include<iomanip>
using namespace std;

int main(){
double x,t,i,T;
ofstream fout;
fout.open("Final.dat");
cout<<"Enter the value of T: ";
cin>>T;
for(int t=0;t<=T;t++){
x=3*cos((4*M_PI*t+M_PI/3)/180);
fout<<fixed<<setprecision(4)<<t<<'\t'<<x<<endl;
}
    return 0;
}

