

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double f(int n){
	if (n==0 || n==1){return 1;}
	return n*f(n-1);
	}
	
	double y(double x, double n){
	double  A=0;
	for(int i=0;i<n;i++){
	A=A+pow((-1),i)*pow(x,(2*i+1))/f(2*i+1);
	}
	return A;
	}
	
	int main(){
	double a,n,x;
	cout<<"Enter term : ";
	cin>>n;
	ofstream file("sinseries.dat");
	for(double a=0;a<=360;a+=1){
	x=a*M_PI/180;
	file<<a<<" 	"<<sin(x)<<"	"<<y(x,1)<<"	 "<<y(x,5)<<"	 "<<y(x,10)<<"	 "<<y(x,15)<<endl;
	}
	file.close();
	return 0;}

