//e^x=1+x+x^x/2!+......

#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;

   int f(int n){

	if(n<=0) return 1;
	return n*f(n-1);
}

   double exp(int n,double x){
	double P=0;
	for (int n=0;n<=10;n++){
	 P += pow(x,n)/f(n);}
	return P;
	
	}
  int main (){
  	ofstream file("phy.dat");
  	for(double n=0;n<=10;n+=0.1){
  	file<<n<<"\t"<<exp(n)<<endl;
  	}
  	file.close();
  return 0;
  }
