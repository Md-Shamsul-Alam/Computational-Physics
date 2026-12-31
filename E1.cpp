//Sum of 3 numbers

#include<iostream>
#include<cmath>
using namespace std;

  int main(){
	int a,b,c,A,S,M,D;
	cout<<"Enter your 3 numbers: ";
	cin>>a>>b>>c;
	A=a+b+c;
	cout<<"Sum A= "<<A<<endl;
	S=a+b-c;
	cout<<"Substraction S= "<<S<<endl; 	
	M=a*b*c;
	cout<<"Multiplication M= "<<M<<endl;
	D= c%b;
	cout<<"Divition D= "<<D<<endl; 
	return 0;}
