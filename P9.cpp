//factorial using return function

#include<iostream>
#include<cmath>
using namespace std;

int fact(int n){
int P=1;
for(int i=1;i<=n; i++){
P=P*i;
}
return P;
}
int main(){
cout<<fact(5)<<endl;
return 0;
}
