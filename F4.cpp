#include<iostream>
#include<cmath>
using namespace std;

	int main(){
	double x=5,g=10,v=10,b,a,y;
	for (int a=0;a<=90;a+= 2){
	b = a*M_PI/180;
	y = x*tan(b)-(x*x)/(2*g*v*v*cos(b)*cos(b));
	
	cout<<"The value of y :"<<y<<endl;
	
	}
	return 0;}
