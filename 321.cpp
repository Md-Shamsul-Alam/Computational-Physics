#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double Ang(double Deg){
	double x = Deg*M_PI/180;
	return tan(x);
	}
	
	double A(double nl,double ni){
	return nl/ni;
	}
	
	int main(){
	double nl=1.5,ni=1;
	ofstream file("Optics.dat");
	for(double Deg=0;Deg<90;Deg++){
	file<<Deg<<"	"<<Ang(Deg)<<"	"<<A(nl,ni)<<endl;
	}
	file.close();
	
	return 0;}
	
