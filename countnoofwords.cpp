#include<iostream>
#include<string>
using namespace std;
int main()
{
	string str;
	cout<<"Enter the string";
	getline(cin,str);
	int count=0;
	for(int i=0;str[i]!='\0';i++)
	{
		if((str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z'))
		{
			count++;
		}
	}
	cout<<"count="<<count<<endl;
}
