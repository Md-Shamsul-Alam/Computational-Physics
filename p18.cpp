

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double f(int n){
	if(n==0||n==1) return 1;
	return n*f(n-1);
	}

	double Reman(int n){
	double a=pow(8*n*n*n+4*n*n+n+1/30,1/6);
	return sqrt(M_PI)*pow(n,n)*exp(-n)*a;
	}
	
	int main(){
	double n;
	ofstream file("Reman.dat");
	for(int i=0;i<=10;i++){
	file<<i<<"	"<<abs (Reman(i)-f(i))<<endl;
	}
	file.close();
	return 0;}

