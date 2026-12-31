//Legendre Polynomial

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

double Pol(double x, int n){
	if(n==0) return 1;
	else if(n==1) return x;
	return (((2*n-1)*x*Pol(x,n-1))-((n-1)*Pol(x,n-2)))/n ;
	}
	
	int main(){
	ofstream file("Polynomial.dat");
	for(double x=-2;x<=2;x+=0.1){
	file<<x<<"	"<<Pol(x,0)<<"	"<<Pol(x,1)<<"	"<<Pol(x,2)<<"	"<<Pol(x,3)<<endl;
	}
	file.close();
	return 0;}
	
	
	
