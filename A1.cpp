#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

double f(int n){
if(n==0 || n==1) return 1;
return n*f(n-1);
}

double e(double x){
 double p=0;
 for (int i=0;i<=10;i++){
 	p+= pow(x,i)/f(i);}
 	return p;
}
	 int main(){
	 	ofstream file("Phy.dat");
	 	for (double i=0;i<=10;i=i+0.1){
	 	file<<i<<" "<<exp(i)<<endl;
	 	cout<<i<<" "<<exp(i)<<endl;
	 	}
	return 0; }
	 
	 
	 
	 
	 
	 
