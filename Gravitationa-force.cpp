#include<iostream>
#include<cmath>
using namespace std;

	double F(double M,double m,double r){
	double a = M*m/r*r;
	return 6.626e-11*a;
	}
	int main(){
	 double M,m,r;
	 cout<<"Enter the value M & m :";
	 cin>>M>>m;
	 
	 cout<<"Enter the value r: ";
	 cin>>r;
	 
	 cout<<"The value Gravitational force is: "<<F(M,m,r)<<endl;
	
	
	
	return 0;
	}
