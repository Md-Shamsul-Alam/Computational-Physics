#include<iostream>
using namespace std;

	int main(){
	int A[3][3],T[3][3],C[3][3];
	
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
	
	cout<<"The Sum of Matix : "<<endl;
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
	C[i][j]=A[i][j]+T[i][j];
	}
	}
	
	return 0;}
