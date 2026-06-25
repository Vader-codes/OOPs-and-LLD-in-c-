// #include <bits/stdc++.h>
// using namespace std;
// // let see with the example of how different positions will approve for a leave.

// class LeaveRequestTraditional{
//     public:
//     int leave = 0;

//     LeaveRequestTraditional(int l) : leave(l) {}
    
//         void leaveApproval(){
            
//     if(leave <= 3){
//         cout << "Supervisor Approves the leave..." << endl;
//     }

//     else if(leave <= 10){
//         cout << "Manager Approved the leave..." << endl;
//     }
//     else if( leave <= 20){
//         cout << "Director Approved the leave..." << endl;
//     }
//     else{
//         cout << "Leave is too long Denied..." << endl;
//     }
//    }
// };
// int main() {
//     LeaveRequestTraditional leave(20);

//     leave.leaveApproval();
//     return 0;
// }

// solving the problem using the Chain Of Responsibility Design Pattern

#include <bits/stdc++.h>
using namespace std;

// abstract class
class Approver{
    public:
        Approver* nextApprover = nullptr;
        //set the next handler in the chain
        public:
        void setNextApprover(Approver* next){
            this->nextApprover = next;
        }

        //
       virtual void processLeaveRequest(int leaveDays) = 0;

       virtual ~Approver() = default;
};

// creating the concrete handlers
class Director: public Approver{
    public:
  void  processLeaveRequest(int days) override{
        if(days <=  18 ){
            cout << " Director approved the leave..." << endl;
        }
        else if(nextApprover != nullptr){
            nextApprover->processLeaveRequest(days);
        }
        else{
            // it is he last handler
            cout << "Leaving is too long Denied..." << endl;
        }
    }
};

class Manager: public Approver{
    public:
  void  processLeaveRequest(int days) override{
        if(days <= 13){
            cout << " Manager approved the leave..." << endl;
        }
        else if(nextApprover != nullptr){
            nextApprover->processLeaveRequest(days);
        }
    }
};
class Supervisor: public Approver{
    public:
  void  processLeaveRequest(int days) override{
        if(days <= 10){
            cout << " Supervisor approved the leave..." << endl;
        }
        else if(nextApprover != nullptr){
            nextApprover->processLeaveRequest(days);
        }
    }
};


int main() {

    Approver* supervisor = new Supervisor();
    Approver *manager = new Manager();
    Approver *director = new Director();

    // set up the chain : supervisor-> manager -> director
    supervisor->setNextApprover(manager);
    manager->setNextApprover(director);

    // lets try to take the leave
    supervisor->processLeaveRequest(2);
    supervisor->processLeaveRequest(30);
    supervisor->processLeaveRequest(15);
    supervisor->processLeaveRequest(20);

    delete supervisor;
    delete manager;
    delete director;
    return 0;
}