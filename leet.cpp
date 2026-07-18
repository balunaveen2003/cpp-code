#include<bits/stdc++.h>
#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float basic;
	char grade;
	cin>>basic;
	cin>>grade;
	float total;
	float har=0.2*basic;
	float da=0.5*basic;
	float allow;
	if(grade=='A')
	{
	 allow=1700;
	}
	else if(grade=='B')
	{
		allow=1500;
	}
	else
	{
		allow=1300;
	}
	float pf=0.11*basic;
	
	total=basic+har+da+allow-pf;
	cout<<round(total);
	return 0;

}
