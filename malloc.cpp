#include<iostream>
using namespace std;
int main()
{
	int *p=(int*)malloc(1*sizeof(int));
	*p=20;
	cout<<*p<<endl;
}
