#include<bits/stdc++.h>
using namespace std;
class Student{
    //public:
    private:// kisi bhi private data ko acess karne ke liye function ka use karnege
    string name;
    int age, roll_number;
    string grade;
    //Function Getter and Setter
    public:
    void setname(string n){
        name=n;
    }
    void setage(int x){
        age=x;
    }
    void getname(){
        cout<<name<<endl;
    }
    int getage(){
        return age;
    }
};
int main(){
    Student S1;
    S1.setname("Sonam");
    S1.setage(19);
    // S1.name="Sonam";
    // S1.age=19;
    // S1.roll_number=1172;
    // S1.grade="A";
    S1.getname();
    // S1.getage();
    cout<<S1.getage();
}