
#include<iostream>
#include<cmath>
using namespace std; 
 
   double x1(double a,double b,double c){
   double x1 = (-b+sqrt(b*b-4*a*c))/(2*a);
   return x1; 
   }
   
   double x2(double a,double b,double c){
   double x2 = (-b-sqrt(b*b-4*a*c))/(2*a);
   return x2; 
   }
   
   int main(){
   	double a,b,c;
   	cout<<"Enter a,b & C : ";
   	cin>>a>>b>>c;
   	cout<<"x1 = "<<x1(a,b,c)<<endl;
   	cout<<"x2 = "<<x2(a,b,c)<<endl;
   
   return 0;}
