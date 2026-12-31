//abs(mysin-sin)


#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double mysin(double x,int n){
	double A=1;
	for(int k=1;k<=n;k++){
	A=A*(1-((x*x)/(k*k*M_PI*M_PI)));
		}
	return A*x;
	}
	
	int main(){
	ofstream file("del.dat");
	for(int n=10;n<=100;n++){
	file<<n<<"	"<<abs(mysin(M_PI/4,n)-sin(M_PI/4))<<"	"<<abs(mysin(M_PI/2,n)-sin(M_PI/2))<<endl;
	}
	file.close();
	return 0;}
