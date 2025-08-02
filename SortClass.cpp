#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "SortClass.h"

using namespace std;


SortClass::SortClass(int n, bool genRandom)
{
    compareCount = 0;
    if (genRandom) 
	{
	    for (int i = 0; i < n; i++)
		array.push_back((rand() % 1000) * 1.0);
	}
    else
	{
	    for (int i = 0; i < n; i++)
		array.push_back(0.0);
	}
}

SortClass::SortClass(const SortClass& st)
{
   compareCount = st.compareCount;
   for (int i = 0 ; i < st.array.size(); i++)
	array.push_back(st.array[i]);

}

SortClass::~SortClass()
{

}

int SortClass::count()
{
   return array.size();
}

int SortClass::getCompareCount()
{
   return compareCount;
}

void SortClass::clear(bool genRandom)
{
    compareCount = 0;
    if (genRandom) 
	{
            //srand(time(0));
	    for (int i = 0; i < array.size(); i++)
		array[i] = (rand() % 1000) * 1.0;
	}
    else
	{
	    for (int i = 0; i < array.size(); i++)
		array[i] = 0.0;
	}
}

bool SortClass::lessthan(int i, int j)
{
   compareCount++;
   return (array[i] < array[j]);
}

void SortClass::swap(int i, int j)
{
    float temp = array[i];
    array[i] = array[j];
    array[j] = temp;
}

ostream& operator<<(ostream& os, SortClass& s)
{
    for (int i = 0; i < s.array.size(); i++)
	{
	    if (!(i % 10))
		os << endl;
	    os << s.array[i] << " ";
	}
    return os;
}

istream& operator>>(istream& is, SortClass& s)
{
    for (int i = 0; i < s.array.size(); i++)
	{
	    is >> s.array[i];
	}
    return is;
}
