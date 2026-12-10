//Design a program using lamda function to custoomize sorting and filtering operations

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> v;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        v.push_back(x);
    }

    // Custom sorting in descending order
    sort(v.begin(), v.end(), [](int a, int b)
    {
        return a > b;
    });

    cout << "\nElements in descending order: ";
    for(int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }

    // Filtering even numbers
    cout << "\nEven numbers: ";

    for_each(v.begin(), v.end(), [](int a)
    {
        if(a % 2 == 0)
            cout << a << " ";
    });

    return 0;
}
