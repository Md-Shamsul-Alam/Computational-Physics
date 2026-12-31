#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	int main(){
	ofstream file("data.dat");
	long double x=1.3,x1=1.4,x2,k,f,f1,E;
	long double a=0.5e-9;
	long double h=1.055e-34;
	long double m=9.11e-31;
	long double ev=1.6e-19;
	long double v=10*ev;
	long double p=(a/h)*sqrt(2*m*v);
	do{
	f=x*tan(x)-sqrt(p*p-x*x);
	f1=x1*tan(x1)-sqrt(p*p-x1*x1);
	x2=x1-f*(x1-x)/(f1-f);
	x=x1;
	x1=x2;
	}
	while(abs(x1-x)>1e-9);
	k=x2/a;
	E=h*h*k*k/(2*m*ev);
	cout<<" x = "<<x2<<endl;
	cout<<" K = "<<k<<endl;
	cout<<" E = "<<E<<endl;
	
return 0;}
