//Hermite function 

#include<iostream>
#include<fstream>
#include<cmath>

using namespace std;

int f(int n)
{	if (n<=1) return 1;
	return n*f(n-1);
}

double H(int n, double x)
  {
	if(n==0) return 1;
	if(n==1) return 2*x;
	
    	return 2*x*H(n-1,x)-2*(n-1)*H(n-2,x);	
	}
  double psi(int n,double x)
  	{
  	double N=1/(sqrt(pow(2,n)*f(n)*sqrt(M_PI)));
  	return N*H(n,x)*exp((-x*x)/2);
  	
  	} 	
  	 int main(){
  	ofstream file ("psi.dat");
  	  for (double x=-5; x<=5; x+=0.1)
  	 {
  	 file<<x<<"\t"<<psi(0,x)<<"\t"<<psi(1,x)<<"\t"<<psi(2,x)<<"\t"<<psi(3,x)<<endl;
  	 }
  	 file.close();	
  	 return 0;
  	 }
