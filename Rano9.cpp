//file

#include<iostream>
#include<cmath>
#include<fstream>
#include<iomanip>
using namespace std;
int main(){
int v;
double g=9.81,R,i;
cout<<"The value of velocity is: ";
cin>>v;

ofstream fout;
fout.open("Range.dat");
for (i=0;i<=90;i++){
R=((v*v)*sin(2*i*M_PI/180)/g) ;
fout<<fixed<<setprecision(2)<<i<<'\t'<<R<<endl;
}

fout.close();
return 0;
}
