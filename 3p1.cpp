#include<iostream>
#include<cmath>
using namespace std;

double L(double G){
	return 3.7854*G;
}
	int main(){
	double G;
	cout<<"Enter the value of G: ";
	cin>>G;
	cout<<"The Volume in litter is: "<<L(G)<<endl;
	return 0;
	
	}
