#include<iostream>
#include<cmath>
using namespace std;

double f(int n){
	if(n==0||n==1){return 1;}
	return n*f(n-1);
}
int main(){
	double x,n,S=0;
	cout<<"Enter the value n & x: ";
	cin>>n>>x;
	for(int i=0;i<=n;i++){
	double T= pow(x,i)/f(i);
	S +=T;
	}
	cout<<"The value of e^x : "<<S<<endl;
return 0;}
