#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double P(double x,double n){
	if(n==0) return 1;
	else if (n==1) return x;
	return ((2*n-1)*x*P(x,n-1)-(n-1)*P(x,n-2))/n;
	}
	
		int main(){
		double n,x;
		cout<<"Enter Terms n: ";
		cin>>n;
		ofstream fout("Legendre.dat");
		for (double x=-1;x<=1;x+=0.01){
		fout<<x<<"	"<<P(x,n)<<endl;
		}
		fout.close();
	return 0;
		}
