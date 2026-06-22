    #include<bits/stdc++.h>
    using namespace std;

    // // class Payment{
    // //     // this class is an interface
    // //     public:
    // //     virtual void pay() = 0;
    // // };

    // // class onlinePayment : public Payment{
    // //     public:
    // //         int amount;

    // //         void validateTransaction(){
    // //             cout << "Transaction validated" << endl;
    // //         }
    // //         void generateReceipt(){
    // //             cout << "Receipt is Generated. " << endl;
    // //         }
    // // };

    // // class UPI : public onlinePayment{
    // //     public:
    // //     void pay() override{
    // //         validateTransaction();
    // //         cout << "UPI Payment successful. " << endl;
    // //         generateReceipt();
    // //     }
        
    // // };
    // // int main(){
    // //     Payment* p = new UPI();
    // //     p->pay();
    // // }


    // class animal{
    //     public:
    //         virtual void makeSound() = 0;
    // };
    // class flyable{
    //     public:
    //         virtual void canFly() = 0;
    // };

    // class bird : public animal, public flyable{
    // public:
    //     void makeSound() override{
    //         cout << "Animal is making sound\n";

    //     }
    //     void canFly() override{
    //         cout << " Animal can Fly\n";
    //     }
    //     void make(){
    //         makeSound();
    //         canFly();
    //     }
    // };

    // int main(){
    // bird* a = new bird();

    //      a->make();
    //     return 0;
    // }

//     class interface{
//         public:
//         virtual void show(){
//             cout << " interface";
//         }
//     };
//     class Animal{
//         public:
//         virtual void show(){
//             cout << "Parent classs\n";
//         }
//     };
//  class dog : public Animal{
//     public:
//     void show(){
//         cout << "dog show function\n";
//     }
//  };
//     int main(){
//         dog d;
//         d.show();
//         return 0;
//     }

// what happens when two interface has same method

class Animal{
    public:
    virtual void eat(){
        cout << " Animal is eating.";
    }
};
class mammal{
    public:
    virtual void eat(){
        cout << "mammal is eatin \n";
    }
};

class dog: public Animal , public mammal{
  public:
  void eat() override{
      cout << "dog is eating\n";
     }
    };

    int main(){
        dog d;
        d.eat();
        return 0;
    }