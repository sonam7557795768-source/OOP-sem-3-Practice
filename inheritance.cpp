// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     Car myCar;
//     myCar.honk();
//     cout<<myCar.brand<<""<<myCar.model<<endl;
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// class Parent{
//     private:
//     int a=10;
//     protected:
//     int b=20;
//     public:
//     int c=30;
// };
// class Child:public Parent{
//     public:
//     void show(){
//     cout<<b<<endl;
//     cout<<c<<endl;
// }
// };
// int main(){
//        int a,b,c;
//        cin>>a>>b>>c;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Base{
//     public:
//     Base(){
//         cout<<"Base Constructor"<<endl;
//     }
//     ~Base(){
//         cout<<"Base Destructor"<<endl;
//     }
// };
// class Derived:public Base{
//    public:
//    Derived(){
//     cout<<"Derived Constructor"<<endl;
//    }
//     ~Derived(){
//     cout<<"Derived Destructor"<<endl;
//    }
// };
// int main(){
//     Derived obj;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Animal{
//     public:
//     virtual void sound(){
//         cout<<"Animal sound"<<endl;
//     }
// };
// class Dog:public Animal{
//     public:
//     void sound()override{
//        cout<<"Dog barks"<<endl;
//     }
// };
// class Cat:public Animal{
//     public:
//     void sound()override{
//         cout<<"Cat meows"<<endl;

//     }
// };

// int main(){
//    Animal *p;
//    Dog d;
//    Cat c;
//    p=&d;
//    p->sound();
//    p=&c;
//    p->sound();
// }


// #include<bits/stdc++.h>
// using namespace std;
// class Base{
//     public:
//     void show(){
//         cout<<"Base show"<<endl;
//     }
//     virtual void display(){
//         cout<<"Base display"<<endl;
//     }
// };
// class Derived:public Base{
//     public:
//     void show(){
//         cout<<"Derived show"<<endl;
//     }
//     void  display()override{
//         cout<<"Derived display"<<endl;
//     }
// };
// int main(){
//     Derived d;
//     Base *p=&d;
//     p->show();
//     p->display();

// }

// #include<bits/stdc++.h>
// using namespace std;
// class Animal{
//     public:
//     virtual void sound()=0;
// };
// class Dog:public Animal{
//     public:
//     void sound()override{
//        cout<<"Dog barks"<<endl;
//     }
// };
// class Cat:public Animal{
//     public:
//     void sound()override{
//         cout<<"Cat meows"<<endl;

//     }
// };

// int main(){
//    Dog d;
//    Cat c;
//    d.sound();
//    c.sound();
// }

// Abstract Claasse

// #include<bits/stdc++.h>
// using namespace std;
// class Shape{
//     public:
//     virtual void area()=0;
// };
// class Circle:public Shape{
//     public:
//     void area()override{
//         cout<<"Area of circle"<<endl;
//     }
// };
// int main(){
//     //Shape s;
//     Circle c;
//     c.area();
// }

// Virtual Destructors

// #include<bits/stdc++.h>
// using namespace std;
// class Base{
//     public:
//     virtual~Base(){
//         cout<<"Base Destructor"<<endl;
//     }
// };
// class Derived:public Base{
//     public:
//     ~Derived(){
//         cout<<"Derived Destructor"<<endl;
//     }
// };
// int main(){
//       Base* p=new Derived();
//       delete p; // runtime polymorphism;
// }