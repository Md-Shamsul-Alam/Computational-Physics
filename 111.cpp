#include<iostream>
#include<cmath>
using namespace std;

int main(){
	double S=0;
	for(int i=0;i<=100;i++){
	double T= pow(-1,i)/((2*i)+1);
	S += T;
	}	
	cout<<"The value of PI: "<<4*S<<endl;
return 0;}
