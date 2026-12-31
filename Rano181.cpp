//epsilon

#include<iostream>
#include<cmath>
using namespace std;

int epsilon(int i,int j,int k){
if ( i==j || j==k || i==k ) 
return 0;
 if ((i=0 && j==1 && k==2)||
	(i=1 && j==2 && k==0)||
	(i=2 && j==0 && k==1)) return 1;
	else 
	return -1;
}
void crossProduct (double A[3],double B[3],double R[3]){
for (int i=0;i<3;i++){
	R[i]=0;
	for (int j=0;j<3;j++){
	for (int k=0;k<3;k++){
	R[i] += epsilon(i,j,k)*A[j]*B[k];
	}
	}
	}
	}
int main(){
	double A[3],B[3],C[3];
	cout<<"Enter the vector A: "; 
	for (int i=0;i<3;i++) cin>>A[i];
	cout<<"Enter the vector B: "; 
	for (int i=0;i<3;i++)
	cin>>B[i];	
crossProduct(A, B, C);
cout<<"AxB=("; 
for (int i=0; i<3; i++){
cout<<C[i];
if(i<2) cout<<",";
}
cout<<")"<<endl;

return 0;
}
	
