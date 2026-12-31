#include<iostream>
#include<cmath>

using namespace std;

	double f(int n){
	if(n==0||n==1){return 1;}
	return n*f(n-1);
	}
	
	double ln(double x,double n){
	double S=0;
	
	for(int i=0;i<n;i++){
	S=S+ pow((-1),(i+1))*pow(x,i)/f(i);
	}
	return S;}
	
	int main(){
	double x,n;
	cout<<"Enter terms x: ";
	cin>>x;
	
	cout<<"Enter terms n: ";
	cin>>n;
	
	cout<<"The value of ln(1+"<<x<<") is : "<<ln(x,n)<<endl;
	
	return 0;}
