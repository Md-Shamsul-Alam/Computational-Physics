//sin(x) series

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

  double f(int n){
  if (n==0 || n==1){return 1;}
  return n*f(n-1);
  }

   double y(double x, double n){
   double a,A=0;
   cout<<"Enter a in degree: ";
   cin>>a;
   x=a*M_PI/180;
   cout<<"Enter terms n: ";
   cin>>n;
   for(int i=0;i<n;i++){
   A=A+pow((-1),i)*pow(x,(2*i+1))/f(2*i+1);
   }
   return A;
   }
   
   int main(){
   	double x,n;
   	
   	cout<<y(x,n)<<endl;
   
   return 0;}
