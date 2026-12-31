//e^x=1+x+x^x/2!+......

#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;

   double f(int n){
   double a=1;

	for(int i=1;i<=n;i++) {a=a*i;}
	return a;
}

   double exp(double x){
	double P=0;
	for (int i=0;i<=10;i++){
	 P += pow(x,i)/f(i);}
	return P;
	
	}
  int main (){
  	ofstream file("exp.dat");
  	for(double i=0;i<=10;i+=0.1){
  	file<<i<<"\t"<<exp(i)<<endl;
  	}

  return 0;
  }
