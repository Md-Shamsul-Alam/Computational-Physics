#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;

double hp(int n,double x){
if(n==0) return 1;
else if(n==1) return 2*x;
return (2*x*(hp(n-1,x))-(2*(n-1)*hp(n-2,x)));
}
int main()
{
int n,x;
ofstream file("Her.dat");
for(double x=-3 ; x<=3;x+=0.1){
file<<x<<"	"<<hp(0,x)<<"	"<<hp(1,x)<<"	"<<hp(2,x)<<"	"<<hp(3,x)<<endl;
}
file.close();
return 0;
}


