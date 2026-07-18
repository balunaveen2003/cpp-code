//useing array 
/*#include<iostream>
using namespace std;
int main()
{
	char str[100];
	cout<<"Enter the string";
	cin.getline( str,100);
	cout<<str<<endl;

}*/

//useing string function
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string str;
	cout<<"Enter the string:";
	getline(cin,str);
	cout<<str<<endl;
	int sum=str.size();
	cout<<"size="<<sum<<endl;
}
