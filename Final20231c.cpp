#include<iostream>
#include<cmath>
#include<fstream>
#include<iomanip>
using namespace std;

double damp(double t,double b){
double m=1.0;
double k=4.0;
double A=1.0;
double phi=0;
double omega=sqrt((k/m)-((b*b)/(4*m*m)));
double x=A*exp(-b*t/(2*m))*cos(omega*t+phi);
if(((k/m)-((b*b)/(4*m*m)))<0) 
return 0;
else
return x;
}
int main(){
double T=40.0;
double dt=0.01;
double b1=0.3;
double b2= 4.0;
ofstream fout;
fout.open("damp.dat");
for(double t=0.0;t<=T;t+=dt){
double x1=damp(t,b1);
double x2=damp(t,b2);
fout<<fixed<<setprecision(6)<<t<<'\t'<<x1<<'\t'<<x2<<endl;
}
fout.close();
return 0;
}
