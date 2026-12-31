#include<iostream>
#include<cmath>
using namespace std;

double f (double Q,double q,double r){
	double a= (Q*q)/(r*r);
	return 9e10*a;
}

int main(){
	double Q,q,r;
	cout<<"Enter the value of Q,q,r : ";
	cin>>Q>>q>>r;
	cout<<"The Coulomb Force : "<<f(Q,q,r)<<endl;

return 0;}
