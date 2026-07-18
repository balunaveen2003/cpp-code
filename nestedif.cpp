#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"Enter the a,b values";
	cin>>a>>b;
	if(a<b)
	{
		cout<<"A is small"<<endl;
		if(a%2==0)
		{
			cout<<"a is a even number"<<endl;
		}
		else
		{
			cout<<"b is odd number"<<endl;
		}
	}
}
