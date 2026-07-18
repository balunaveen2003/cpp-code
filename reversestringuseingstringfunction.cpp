#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
int main()
{
	string str;
	cout<<"Enter the string";
	getline(cin,str);
	cout<<str<<endl;
	reverse(str.begin(),str.end());
	cout<<"after reverse:"<<str<<endl;
	cout<<str;
	return 0;
}
