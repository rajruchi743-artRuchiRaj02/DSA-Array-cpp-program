#include<iostream>
using namespace std;
int main()
{
	int arr1[5];
	int arr2[5];
	cout<<"Enter the elements of array1: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr1[i];
	}
	cout<<"Enter the elements of array2: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr2[i];
	}
	int sum[5];
	
	for(int i=0;i<5;i++){
		sum[i]=arr1[i]+arr2[i];
	}
	
	cout<<"Sum are: "<<endl;
	for(int i=0;i<5;i++){
		cout<< sum[i] <<endl;
    }
	
	
}
