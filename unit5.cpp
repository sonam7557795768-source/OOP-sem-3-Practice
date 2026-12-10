
//FIND LARGEST NUMBER
// #include<bits/stdc++.h>
// using namespace std;
// template<typename T>
// T maximum(T a, T b){
//     return(a>b)?a:b;
// }
// int main(){
//      cout<<maximum(10,20)<<endl;
//      cout<<maximum(5.5,2.3)<<endl;
// }

// #include<bits/stdc++.h>
// using namespace std;
// template<typename T>
// void show(T x){
//     cout<<"One value:"<<x<<endl;
// }
// template<typename T>
// void show(T x, T y){
//     cout<<"Two values:"<<x<<" "<<y<<endl;
// }
// int main(){
//   show(10);
//   show(10,20);
// }

//MULTIPLE PARAMETERS IN FUNCTION TEMPLATES
// #include<bits/stdc++.h>
// using namespace std;
// template<typename T, typename U>
// void display(T a, U b){
//     cout<<"First:"<<a<<endl;
//     cout<<"Second:"<<b<<endl;
// }
// int main(){
//      display(10,5.5);
//      display("Age",20);
// }

//CLASS  TEMPLATES
// #include<bits/stdc++.h>
// using namespace std;
// template<typename T>
// class Box{
//     T value;
//     public:
//     Box(T v){
//         value=v;
//     }
//     void show(){
//         cout<<"Value="<<value<<endl;
//     }
// };
// int main(){
//     Box<int>b1(100);
//     Box<double>b2(12.5);
//     b1.show();
//     b2.show();
// }

//PAIR

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     pair<string,int>student={"Aman",85};
//     cout<<"Name:"<<student.first<<endl;
//     cout<<"marks:"<<student.second<<endl;
// }

//VECTOR
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>v={10,20,30};
//     v.push_back(40);
//     cout<<"Elements:";
//     for(int x:v)
//       cout<<x<<" ";
//       cout<<endl;
//       cout<<"Size="<<v.size()<<endl;
// }

//SET
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     set<int>s={30,10,20,10};
//     for(int x:s)
//     cout<<x<<" ";
// }

//MAP
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//    map<int,string>students;
//    students[101]="Aman";
//    students[102]="Riya";
//    cout<<students[101]<<endl;
//    cout<<students[102]<<endl;
// }

//STAACK
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     cout<<st.top()<<endl;
//     st.pop();
//     cout<<st.top()<<endl;
// }

//QUEUE
#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;
}