//Sqrt(2-sqrt(2...

#include<iostream>
#include<cmath>
using namespace std;

	double f(int n){
	if (n==1){return sqrt(2);}
	return sqrt(2-f(n-1));
	}
	
	int main(){
	double n,S=0;
	cout<<"Enter terms n : ";
	cin>>n;
	cout<<"The value of f(x): "<<f(n)<<endl; 
	
	return 0;}
