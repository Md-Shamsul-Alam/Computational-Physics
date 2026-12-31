#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double f(int n){
	if(n==0 || n==1) return 1;
	return n*f(n-1);
	}
	
	double H(double x,int n){
	if(n==0) return 1;
	else if(n==1) return 2*x;
	return 2*x*H(x,n-1)-2*(n-1)*H(x,n-2);
	}
	
	double Psi(double x, int n){
	double a = exp((-x*x)/2)/sqrt(pow(2,n)*f(n)*sqrt(M_PI)) ;
	return a*H(x,n);
	}
	
	int main(){
	int n;
	cout<<"Enter n: ";
	cin>>n;
	
	ofstream file("H.dat");
	for(double x=-3;x<=3;x+=0.1){
	file<<x<<"	"<<Psi(x,0)<<"	"<<Psi(x,1)<<"	"<<Psi(x,2)<<"	"<<Psi(x,3)<<endl;
	}
	file.close();
	return 0;}
