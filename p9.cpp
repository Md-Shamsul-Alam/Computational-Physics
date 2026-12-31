#include<iostream>
#include<cmath>
using namespace std;

	int f(int n){
	if(n==1 ){return 0;}
	else if (n==2){return 1;}
	else 
	{return f(n-1)+f(n-2);}
	}
	
	int main(){
	for(int i =1;i<=15;i++){
	cout<<f(i)<<endl;
	}
	return 0;}
