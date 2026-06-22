#include <bits/stdc++.h>
using namespace std;

// let's implement a payment service without the strategy pattern
// class PaymentService{
//     public:
//     void pay(double amount  , const string & paymentType){
        
//         if(paymentType == "UPI"){
//             // logic for upi payment
//         }

//         else if(paymentType == "RazorPay"){
//             // logic for razor pay
//         }
//         else if(paymentType == "paypal"){
//             // logic for paypal payment method
//         }
//     }

//     // the problem with this is if we have to add one more payment method we need to change the class and and add some methods which will break open closed principles  , also\
//     congested logic with bloated if else is not a proper way to maintain a class
    
// };

// Lets implement strategy Pattern
// STep 1. strage inteface

class PaymentStrategy{
    public:
        virtual ~PaymentStrategy() = default;
        virtual void pay(double amount) = 0;
};


// step 2 : concrete Different Strategies 
// upi 

class UPI : public PaymentStrategy{
    public:
    void pay(double amount) override{
        cout << "Paid the Amount :" << amount << "Using UPI Pay" << endl;
    }
};

class RAZORPAY : public PaymentStrategy{
    public:
    void pay(double amount) override{
        cout << "Paid the Amount :" << amount << "Using Razor Pay" << endl;
    }
};

class PayPal : public PaymentStrategy{
    public:
    void pay(double amount) override{
        cout << "Paid the Amount :" << amount << "Using paypal Pay" << endl;
    }
};

class ApplePay : public PaymentStrategy{
    public:
    void pay(double amount) override{
        cout << "Paid the Amount :" << amount << "Using Apple Pay" << endl;
    }
};

// step 3  . context
class PaymentService{
    private:
        PaymentStrategy *strategy;
    
    public:
    PaymentService(PaymentStrategy* s): strategy(s){}

    void setStrategy(PaymentStrategy* s){
        this->strategy = s;
    }
    void proceedPayment(double amount){
        strategy->pay(amount);
    }

    
};

int main() {
    UPI upi;
    RAZORPAY razorPay;
    PayPal  paypal;
    ApplePay applepay;

    PaymentService service(&upi);
    service.proceedPayment(10000);

    service.setStrategy(&applepay);
    service.proceedPayment(40000);

    service.setStrategy(&razorPay);
    service.proceedPayment(50000);
    return 0;
}