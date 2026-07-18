#include<iostream>
using namespace std;
int main()
{
	int num,pos;
	cout<<"enter the number";
	cin>>num;
	cout<<"Enter the power";
	cin>>pos;
	int i=0;
	int sum=1;
	while(i<pos)
	{
		sum=sum*num;
		i++;

	}
	cout<<"sum="<<sum<<endl;
	return 0;
}
