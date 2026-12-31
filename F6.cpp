#include<iostream>
#include<cmath>
using namespace std;

   int main (){
	int n,m=1,S=0;
	cout<<"Enter n: ";
	cin>>n;
	for(int i=1;i<=n;i++){
	m=m*i;
	cout<<i<<"! = "<<m<<endl;
	}
	return 0;}
