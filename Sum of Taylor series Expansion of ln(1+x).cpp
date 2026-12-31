#include<iostream>
#include<cmath>
using namespace std;

int main(){
	int n;
	double x, S=0;
	cout<<"Enter x and n: ";
	cin>>x>>n;
	for(int i=1;i<=n;i++){
	double	T= pow(-1,i-1)*pow(x,i)/i;
	cout<<"Term "<<i<<" = "<<T<<endl;
	S+=T;
	}
	cout<<"\n Sum = "<<S<<endl;
	
return 0;}
