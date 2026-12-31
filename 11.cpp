#include<iostream>
#include<cmath>
using namespace std;

double f(double a,double b,double c){
double f = a+b+c;
return f;}

int main(){
double a,b,c;
	cout<<" Enter The valueof a b c : "<<endl;
	cin>>a>>b>>c;
	cout<<"The value of function is : "<<f(a,b,c)<<endl;

return 0;
}
