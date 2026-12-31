#include<iostream>
#include<cmath>
using namespace std;

	double P(double n){
	double S=0;
	for(int i=0;i<n;i++){
	S=S+pow(-1,i)/(2*i+1);
	}
	return S;
	}
	
	int main(){
	double n,S;
	cout<<"Enter term n: ";
	cin>>n;
	cout<<"The value of PI: "<<4*P(n)<<endl;
	
return 0;
	}
