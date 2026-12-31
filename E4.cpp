#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	int main(){
	double x,y;
	ofstream file("sin.dat");
	for(double a=0;a<=90;a+=0.5){
	x= a*M_PI/180;
	y= sin(x);
	file<<a<<"  "<<y<<endl;
	}	
	file.close();
	return 0;}
