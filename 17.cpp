#include<iostream>
#include<cmath>
using namespace std;

int f(int n){
if(n==0 || n==1){return 1;}
return n*f(n-1);
}
int main(){
int n;
cout<<"Enter the value of n: ";
cin>>n;
cout<<"The factorial is: "<<f(n)<<endl;
return 0;
}
