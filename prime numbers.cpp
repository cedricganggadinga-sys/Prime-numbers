#include <iostream>
using namespace std;
int primenumber(int n){
	if(n<=1) return false;
	for(int i=2; i<=n/2; i++){
		if(n%i==0) return false;
	}
	return true;
}

int main(int argc, char** argv) {
	int n;
	cout<<"enter n: ";
	cin>>n;
	cout<<"the prime numbers are:\n";
	for(int i=1; i<=n; i++){
		if(primenumber(i)){
			cout<<i<<" ";
		}
	}
	return 0;
}
