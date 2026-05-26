#include <iostream>
using namespace std;

// class A {
// public:

//     A() : A(10) {
//         cout << "Default" << endl;
//     }

//     A(int x) {
//         cout << x << endl;
//     }
     
 

// };

// int main() {
//     A a;
// }

// this for returning the object
// class Person{
// public:
//     string name;


//     // method for setting the name
//     Person& setName(string name ){
//         this->name = name;
//         return *this;
//     }

//     void displayName(){
//         cout << name << endl;
//     }
// };


// int main(){
//     Person p1;
//     p1.setName("bipin").displayName();

// }

// this for passing the object as an parameter 

class Person{
public:

    void greet(Person& person){
        cout << "Hello,  person " << endl;
    }

    // method
    void introduce(){
        greet(*this);
    }
};
int main(){
    Person p;
    p.introduce();
}