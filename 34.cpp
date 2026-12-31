//ktan(ka)=sqrt(2mv/h*h-k*k),E=h^2*k^2/2m using Newton Rapson Method

#include<iostream>
#include<cmath>
using namespace std;

     int main(){
        long double x=2.8e09*0.5e-9,xn,k,f,df,E;
	long double a=0.5e-9;
	long double h=1.055e-34;
	long double m=9.11e-31;
	long double ev=1.6e-19;
	long double v=10*ev;
	long double p=(a/h)*sqrt(2*m*v);
	do {
	  f=x*tan(x)-sqrt(p*p-x*x);
	  df=x/(cos(x)*cos(x))+tan(x)+x/sqrt(p*p-x*x);
	  xn=x-f/df;
	  if(abs(xn-x)<1e-9)
	  break;
	  x=xn;	
	}	
	while(true);
	k=xn/a;
	E=h*h*k*k/(2*m*ev);
	cout<<" x = "<<xn<<endl;
	cout<<" K = "<<k<<endl;
	cout<<" E = "<<E<<endl;
	 	
  return 0;
}
