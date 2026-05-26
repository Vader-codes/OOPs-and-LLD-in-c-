
#include <bits/stdc++.h>
using namespace std;

// class Tourist{
//     public:
//         // basic struture of the tourist includes
//         string name = "";
//         string passport = "";
//         int age;
//         // let create a parameterized constructor
//         Tourist(string name , string passport, int age){
//             this->name = name;
//             this->passport = passport;
//             this->age = age;
//             cout << "constructor is invoked" << endl;
//         }
//         // copy constructor
//         Tourist(const Tourist& copy){
//             this->name = copy.name;
//             this->age = copy.age;
//             this->passport = copy.passport;
//         }
//         // lets have some methods

//         void bookFlight()
//         {  cout << endl;
//             cout << name << " is booking a  flight." << endl;
//             cout << endl;
//         }
//     void displayInfo(){
//         cout << "Tourist : " << name << endl;
//         cout << "Passport No : " << passport << endl;
//         cout << "Tourist Age : " << age << endl;
//         cout << endl;
//     }
// };
// int main(){

//  // now lets create objects of the class tourist
//  Tourist tourist1("bipin", "AYR9090R45", 23) , tourist2("Tyler", "TKL0989", 43), tourist3("Edward", "Iop09090", 45);

//  Tourist tourist4(tourist1);

//  tourist1.bookFlight();
//  tourist1.displayInfo();
//  tourist2.displayInfo();

//  // example of default constructor

//  tourist3.displayInfo();
//  tourist4.displayInfo();
// }

 class father{
    public:
    father(){
        cout << " father constructor is invoked" << endl;
    }
 };

 class son : public father{
    public:
    son(){
        cout << " son constructor is invoked" << endl;
    }
    }
    ;

    int main(){

        son s;

        return 0;

    }