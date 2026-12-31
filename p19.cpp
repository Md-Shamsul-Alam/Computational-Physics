#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

double walli(int n){
 double S=1.0;
for(int i=1;i<=n;i++){
 S=S*((2*i)*(2*i))/((2*i-1)*(2*i+1));
 }
 return 2.0*S;
}
	int main(){
	ofstream file("Walli.dat");
	for(int i=10;i<=500;i++){
	file<<i<<"	"<<fabs(M_PI-walli(i))<<endl;
	}
	file.close();
	
	return 0;}
