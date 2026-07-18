#include<iostream>
using namespace std;
int main()
{
	int a,b;
	float c;
	cout<<"Enter the a and b values";
	cin>>a>>b;
	
	/*c=a+b;
	cout<<"a+b="<<c<<endl;
	c=a-b;
	cout<<"a-b="<<c<<endl;
	c=a*b;
	cout<<"a*b="<<c<<endl;
	c=(float )a/b;
	cout<<"a/b="<<c<<endl;

	//unary op
	c=-a;
	cout<<c<<endl;
	
	//assignment ops
	c=0;
	c+=1;
	cout<<c<<endl;*/

	//relational
	cout<<(a<b)<<endl;
	//logical
	cout<<((a<b)||(b>a))<<endl;
}
