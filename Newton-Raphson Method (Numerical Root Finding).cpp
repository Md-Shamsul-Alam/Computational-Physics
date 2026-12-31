//Newton-Rapson Method

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

int main (){
	double X=3,Xn,f,df;
	double t=0.0001;
	int i=0;
	
	do{
	 f=X*X-4*X-10;
	 df=2*X-4;
 	 Xn=X-f/df;
 	 i++;
 	 cout<<"Iteration = "<<i<<"X = "<<Xn<<endl;
 	 if(abs(f)<t)
 	 break;
 	 X=Xn;
 	 }
 	while (i<50);
 	cout<<"\nRoot = "<<Xn<<endl;
 	cout<<"\nIteration = "<<i<<endl; 
 return 0;

}
