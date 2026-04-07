#include<iostream>
using namespace std;
int main()
{
	int arr[5]={2,22,44,11,45};
	int target;
	cout<<"Enter element you want to find: "<<endl;
	cin>>target;
	bool found=false;
	for(int i=0;i<5;i++)
	{
		if(arr[i]==target)
		{
			cout<<"Element found at index: "<<i<<endl;
			found=true;
			break;
		}
	}
	if(!found)
    {
		cout<<"Element not found."<<endl;
	}
	cout<<"Program end"<<endl;
	
	return 0;
}
