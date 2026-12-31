//Fibonacci series

#include<iostream>
#include<cmath>
using namespace std;

	int main(){
	int t,n,t1=0,t2=1;
	cout<<"Enter terms n: ";
	cin>>n;
	cout<<"Fibonacci series : ";
	for(int i=1;i<=n;i++){
	cout<<t1<<" ";
	t=t1+t2;
	t1=t2;
	t2=t;
	
	}
	cout<<endl;
	return 0;}
