#include<iostream>
using namespace std;

int main(){
	long long n;
	cin>>n;
	long long num[n];
	long long exp=n*(n+1)/2;
	long long act=0;
	for(int i=0;i<n-1;i++){
		cin>>num[i];
		act+=num[i];
	}
	long long op = exp-act;
	cout<<op<<endl;
	return 0;
}
