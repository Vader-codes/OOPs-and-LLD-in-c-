#include <bits/stdc++.h>

using namespace std;

// class Numbers{
//     public:

//         // two methods with same name different no of parameters

//         void  sum(int a, int b)
//         {
//             cout << "the sum of a and b is :" << a + b << endl;
//                 }

//     void sum(int a, int b, int c){
//          cout << "the sum of a, b and c is :" << a + b +c  << endl;
//     }
// };

// int main(){
//     Numbers n1, n2;
//     n1.sum(3, 4);
//     n2.sum(3, 4, 5);

//     return 0;

// }

// runtime polymorphism or dynamic polymorphism.

class Vehicle{
    public :

   virtual  void run(){
        cout << " \nGeneric Vehicle is running... \n";
    }
};

class bike : public Vehicle{
    public:
    void run() override{
        cout << " \n Bike is running ... \n";
    }
};

class truck : public Vehicle{
    public:
    void run()  override{
        cout << " \n Truck is running ... \n";
    }
};

    int main(){
        Vehicle *v1 = new bike();
        v1->run();

        v1 = new truck();
        v1->run();
    }