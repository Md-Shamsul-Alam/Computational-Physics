//DHM

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double X(double t){
	double k=4,m=1,A=1,b=0.3;
	double w=sqrt((k/m)-(b*b)/(4*m));
	return A*exp((-b*t)/(2*m))*cos(w*t);	
	}
	
	int main(){
	ofstream file("DHM.dat");
	for(double t=0;t<=40;t+=0.01){
	file<<t<<"	"<<X(t)<<endl;
	}
	file.close();
	return 0;
	}
