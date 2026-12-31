//fibonacci series

#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;

int fibonacci(int n){
if(n==0) return 0;
else if (n==1) return 1;
else 
return fibonacci(n-1)+ fibonacci (n-2);
}
int main (){
ofstream fout;
fout.open("Fibonacci.txt");
if(!fout){
cout<<"Error openning file!" <<endl;
return 1;
}
for (int i=0; i<10; i++){
cout<<fibonacci(i)<<" "<<endl;
}
fout.close();
return 0;
}
