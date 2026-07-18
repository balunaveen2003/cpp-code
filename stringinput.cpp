#include<iostream>
using namespace std;
int main()
{
	string a;
	cout<<"Enter the string";
	/*cin>>a;//i give input "hello world" but output=hello to overcome this issue useing getline*/
	//getline(cin,a);
	getline(cin,a,'2');

	cout<<"you enter the string is="<<a;
	return 0;
}
