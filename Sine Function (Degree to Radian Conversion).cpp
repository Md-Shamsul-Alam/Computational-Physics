#include<iostream>
#include<cmath>
using namespace std;

	int main(){
	double x,y;
	for(double a=0;a<=90;a+=0.5){
	x= a*M_PI/180;
	y= sin(x);
	cout<<a<<" degree = "<<y<<endl;}	
	return 0;}
