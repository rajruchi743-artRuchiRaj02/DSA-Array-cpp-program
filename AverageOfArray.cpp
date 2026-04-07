#include<iostream>
using namespace std;
int main()
{
	int arr1[5],arr2[5];
	cout<<"Enter the elements of array1: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr1[i];
	}
	cout<<"Enter the elements of array2: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr2[i];
	}
	int sum=0;
	int avg;
	for(int i=0;i<5;i++){
		sum+=arr1[i]+arr2[i];
		avg=sum/10;
	}
	cout<<"Total sum: "<<sum<<endl;
	cout<<"Average is: "<<avg<<endl;
}
