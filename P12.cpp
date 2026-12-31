//sinx series in radian

#include<iostream>
#include<cmath>
using namespace std;

int fact(int n){
int P=1;
for (int i=1;i<=n;i++)
{P=i*P;
}
return P;
}
double sin_series(double x, int n){
double sum=0;
for(int i=0;i<=n;i++){
int T=2*i+1;
double series= pow(-1,i)*pow(x,T)/fact(T);
sum=sum + series;
}
return sum;
}
int main(){
double x;
int series;
cout<<"Enter the value of X(in radian): ";
cin>>x;
cout<<"Enter the numer of series: ";
cin>>series;

double result = sin_series(x,series);
cout<<"sin("<<x<<")="<<result<<endl;
cout<<"Using built in function: "<<sin(x)<<endl;
return 0;
}
