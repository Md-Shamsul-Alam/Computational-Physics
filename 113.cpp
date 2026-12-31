#include<iostream>
#include<cmath>
using namespace std;

double f(int n){
if(n==0||n==1){return 1;}
return n*f(n-1);
}

int main(){
	int n;
	double x,S=0;
	cout<<"Enter the value of n & x: ";
	cin>>n>>x;
	for(int i=0;i<=n;i++){
	double T =pow(-1,i) *pow(x,(2*i+1))/f(2*i+1);
	S += T;
	}
	cout<<"The value of sinx : "<<S<<endl;
return 0;}
