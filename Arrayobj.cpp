// #include<bits/stdc++.h>
// using namespace std;
// class Item{
//     public:
//     string type;
//     Item(string t):type(t){}
// };
// int main(){
//     vector<Item>inventory;
//     inventory.push_back(Item("Sword"));
//     inventory.push_back(Item("Shield"));
// cout<<inventory[0].type;
// }


// #include<bits/stdc++.h>
// using namespace std;
// class Employee{
//     int id;
//     public:
//     void setId(int id){
//         id=id;
//         this->id=id;
//     }
// };

// #include<bits/stdc++.h>
// using namespace std;
// class Box{
//     private:
//     double width=0, height=0;
//     Box& setWidth(double w){
//         width:w;
//         return *this;
//     }
//     Box& setHeight(double h){
//         height:h;
//         return *this;
//     }
// };

// int main(){
//    Box myBox;
//    myBox.setWidth(10.5).setHeight(5.2);
// }


#include<bits/stdc++.h>
using namespace std;
class Engine;
class Car{
    public:
    void connectEngine(Engine *eng);
};
class Engine{
    public:
    void installInto(Car& vehicle){
        vehicle.connectEngine(this);
    }
};
int main(){
    
}