//Hight of Function

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;
	double Hight(double t){
	double m=0.25,g=9.8,k=0.1,h=300;
	return h-(m*g*t/k) + (m*m*g/(k*k))*(1-exp((-k*t)/m));
	}
 	
 	int main(){
 	double m=0.25,g=9.8,k=0.1,h=300;
 	 ofstream file("Hight.dat");
 	 for(double t=0;t<=20;t+=0.01){
 	 file<<t<<"	"<<Hight(t)<<endl;
 	 }
 	file.close();
 	return 0;}

