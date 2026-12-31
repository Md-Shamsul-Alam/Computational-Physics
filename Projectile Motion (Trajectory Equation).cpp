#include<iostream>
#include<cmath>
using namespace std;

	int main(){
	double x,g=10,v=10,b,y,a;
	b = (a*M_PI/180);
	for (double x =0;x<=10;x += 0.5){
	y= x*tan(b)- (x*x)/(2*g*v*v*cos(b)*cos(b));
	cout<<"The value of y :  "<<y<<endl;
	}
	
	return 0; }
	
	
	
	
