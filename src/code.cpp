#include <iostream>
#include <map>

#include "header.h"

using namespace std;

int main()
{
	TVector<int> v(5);

	int a = 1;
	for (auto i = v.begin(); i != v.end(); i++)
	{
		*i = a;
		a++;
	}

	for (auto i = v.begin(); i != v.end(); i++)
	{
		cout << *i << " ";
	}

	cout << endl;

	TForwardList<int> l;

	for (int i = 0; i < 10; i++)
	{
		l.pushBack(i);
	}

	for (auto i = l.begin(); i != l.end(); i++)
	{
		cout << *i << " ";
	}

	cout << endl;

	system("pause");

	return 0;
}