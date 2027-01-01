#include<iostream>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		long long n,m,l1,r1,l2,r2;
		cin>>n>>m>>l1>>r1>>l2>>r2;
		cout<<(n<=l1||l1>l2||(l1==l2&&n-l1<=m)?"Cat\n":"Fish\n");
	}
}