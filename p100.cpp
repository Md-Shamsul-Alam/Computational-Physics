


#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

double LP(double x,int n){
	if(n==0) return 1;
	else if (n==1) return x;
	return (((2*n-1)*x*LP(x,n-1))-((n-1)*LP(x,n-2)))/n ;
}

	int main(){
	int n;
	cout<<"Enter n: ";
	cin>>n;
	ofstream file("LP.dat");
	for(double x=-1;x<=1;x+=0.01){
	file<<x<<"	"<<LP(x,n)<<endl;
	}
	file.close();
	return 0;}
