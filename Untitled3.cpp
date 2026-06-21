# include<iostream>
using namespace std;
int main(){
	int arr[5];
	int sum=0;
	for(int i=0;i<=4;i++){
		cout<<"Enter your value";
		cin>>arr[i];
	}
	for(int i=0;i<=4;i++){
		sum=sum+arr[i];
	}
	cout<<sum;

return 0;
}
