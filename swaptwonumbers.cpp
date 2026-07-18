#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"Enter the a,bvalues";
	cin>>a;
	cin>>b;
	int temp=a;
	    a=b;
	    b=temp;
	    cout<<"after swaping \n"<<"a="<<a<<"\nb="<<b;
	    return 0;
}

