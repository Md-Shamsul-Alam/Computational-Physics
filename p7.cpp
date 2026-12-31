#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

	double P(double n){
	double S=0;
	for(int i=0;i<n;i++){
	S=S+pow(-1,i)/(2*i+1);
	}
	return S;
	}
	
	int main(){
	double n,S;
	cout<<"Enter term n: ";
	cin>>n;
	ofstream fout("Pi.dat");
	for(int i=0;i<n;i++){
	fout<<i<<"	"<<abs(M_PI-(4*P(i)))<<endl;
	}
	fout.close();
return 0;
	}
