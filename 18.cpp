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
for(int i=0;i<=n;i++){
cout<<i<<" "<<f(i)<<endl;}
return 0;
}
