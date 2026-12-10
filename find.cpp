#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v={10,20,30,40};
    auto it=find(v.begin(),v.end(),50);
    if(it!=v.end())
      cout<<"Found";
    else
      cout<<"Not found";
}