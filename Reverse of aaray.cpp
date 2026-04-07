#include<iostream>
using namespace std;
int main()
{
	int arr[5];
	cout<<"Enter the elements of array: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr[i];
	}
	for(int i=0;i<5/2;i++){
		int temp=arr[i];
		arr[i]=arr[5-1-i];
		arr[5-1-i]=temp;
	}
	cout<<"Reversed order is: "<<endl;
	for(int i=0;i<5;i++){
		cout<<arr[i]<<" ";
	}
}
