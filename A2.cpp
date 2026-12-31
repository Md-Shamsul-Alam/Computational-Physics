#include<iostream>
#include<cmath>
using namespace std;

double F(double Q,double q,double x){
	double a= Q*q/(x*x);
	return a/(4*M_PI*8.854e-12);
}

int main(){
	double Q,q,x;
	cout<<"Enter the Value of Q & q :";
	cin>>Q>>q;
	cout<<"Enter the Value of x :";
	cin>>x;
	cout<<"The value of coulume force : "<<F(Q,q,x)<<endl;

return 0;}
