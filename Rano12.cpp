#include<iostream>
#include<cmath>
using namespace std;

void fact(int n){
int x=1;
for(int i=1;i<=n;i++){
x=x*i;
}
cout<<n<<"!="<<x<<endl;
}
int main(){
fact(7);
return 0;
}
