#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double f(int n){
	if (n==0|| n==1){return 1;}
	return n*f(n-1);
	}
	
	double exp(double x,int n){
	double A=0;
	for(int i=0;i<=n;i++){
	A=A+pow(x,i)/f(n);
	}
	return A;}
	
	int main(){
	double n,x;
	cout<<"Enter terms n: ";
	cin>>n;
	ofstream file("exp.dat");
	for(double x=-3;x<=3;x+=0.1){
	file<<x<<"	"<<exp(x)<<"	"<<exp(x,n)<<endl;
	}
	file.close();
	return 0;}
