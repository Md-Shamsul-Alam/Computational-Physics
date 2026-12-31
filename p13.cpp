#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double f(int n){
	if(n==0||n==1) return 1;
	return n*f(n-1);
	}
	
	double mysin(double x,int n){
	double S=0;
	for(int i=0;i<=n;i++){
	S=S+ pow((-1),i)*pow(x,(2*i+1))/f(2*i+1);
	}
	return S;
	}
	
	int main(){
	ofstream file("sindata.dat");
	for(int n=-1;n<=100;n++){
	file<<n<<" "<<abs(mysin(0.5,n)-sin(0.5))<<endl;
	}
	file.close();
	return 0;
	}
