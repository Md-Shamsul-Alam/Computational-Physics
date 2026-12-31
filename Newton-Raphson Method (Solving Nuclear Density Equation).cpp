//p(r)=P0/(1+exp((r-R)/a)) using newton-Rapson Method

#include<iostream>
#include<cmath>
#include<iomanip>
 using namespace std;
 
 int main(){
 	double R=5,Rn,f,df,e;
 	
 	do{
 	 e=exp((4-R)/0.523);
 	 f= (0.08/(1+e))-0.0725;
 	 df= (0.08*e)/(0.523*(1+e)*(1+e));
 	 Rn=R-f/df;
 	 R=Rn;	 
 	}
 	while(fabs(f)<0.00001);
 	cout<<"The Value of R = "<<R<<endl;
 return 0;
 }
