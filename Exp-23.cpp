//immplement STL algorithm such as sort() and find() to perform operations on collections

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> v;
    int n, x, key;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        v.push_back(x);
    }

    // Sorting elements
    sort(v.begin(), v.end());

    cout << "\nSorted elements: ";
    for(int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }

    // Searching an element
    cout << "\nEnter element to search: ";
    cin >> key;
    vector<int>::iterator it;
    it = find(v.begin(), v.end(), key);

    if(it != v.end())
    {
        cout << "Element found!";
    }
    else
    {
        cout << "Element not found!";
    }

    return 0;
}
