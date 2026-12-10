//design a progrems using STL Map or set to manage key value data effeciently

#include <iostream>
#include <map>
using namespace std;
int main()
{
    map<int, string> student;

    // Insert key-value pairs
    student[101] = "Sonam";
    student[102] = "Rahul";
    student[103] = "Aman";
    student[104] = "Priya";

    // Display all records
    cout << "Student Records:\n";

    for(map<int, string>::iterator it = student.begin();
        it != student.end(); it++)
    {
        cout << "Roll No: " << it->first
             << " Name: " << it->second << endl;
    }

    // Search a student
    int key;
    cout << "\nEnter Roll No to search: ";
    cin >> key;

    if(student.find(key) != student.end())
    {
        cout << "Student Found: " << student[key];
    }
    else
    {
        cout << "Student Not Found";
    }

    // Delete a record
    student.erase(103);

    cout << "\n\nAfter deleting Roll No 103:\n";

    for(map<int, string>::iterator it = student.begin();
        it != student.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    return 0;
}
