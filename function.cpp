// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//      vector<int>v={10,40,20,30};
//      sort(v.begin(),v.end(),greater<int>());
//      for(int x:v)
//        cout<<x<<" ";
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>v={10,40,20,30};
//     sort(v.begin(),v.end(),
// [](int a, int b){
//     return a>b;
// });
// for(int x:v)
//   cout<<x<<" ";
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>marks={75,40,90,60,85};
    sort(marks.begin(),marks.end());
    cout<<"Sorted:";
    for(int x:marks)
      cout<<x<<" ";
    auto it=find(marks.begin(),marks.end(),90);
    if(it!=marks.end())
      cout<<"\n90 found";
    sort(marks.begin(),marks.end(),
     [](int a,int b){
        return a>b;
     });

   cout<<
}