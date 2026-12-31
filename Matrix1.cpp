#include<iostream>
using namespace std;

	int main(){
	int A[3][3],T[3][3],C[3][3],D[3][3];
	
	cout<<"Enter A: ";
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	cin>>A[i][j];
	}
	}
	
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	T[j][i]=A[i][j];
	}
	}
	cout<<"Matrix A : "<<endl;
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	cout<<A[i][j]<<" ";
	}
	cout<<endl;
	}
	cout<<"Transpose of A: "<<endl;
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	cout<<T[i][j]<<" ";
	}
	cout<<endl;
	}
	
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	C[i][j]=A[i][j]+T[i][j];
	}
	}
	
	cout<<"Sum of Matrix : "<<endl;
	
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	cout<<C[i][j]<<" ";
	}
	cout<<endl;
	}
	
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	D[i][j]=0;
	for(int k=0;k<3;k++){
	D[i][j]+=A[i][k]*T[k][j];
	}
	}
	}
	cout<<"Multiplication of Matrix : "<<endl;
	
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	cout<<D[i][j]<<" ";
	}
	cout<<endl;
	}
	
	return 0;}
