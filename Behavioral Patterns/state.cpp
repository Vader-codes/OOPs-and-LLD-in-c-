// #include <bits/stdc++.h>
// using namespace std;

// class TrafficLight{
//     public:
//         string color = "";
//         TrafficLight() : color("RED"){}

//         void next(){

//             if(color == "RED"){
//                 color = "GREEN";
//                 cout << "Light has been changed from Red to Green ! You can go now " << endl;
//             }
//             else if(color == "GREEN"){
//                 color = "YELLOW";
//                 cout << "Light has been changed from Green to Yellow , You need to slow down! " << endl;
            
//         }
//         else if(color == "YELLOW"){
//             color = "RED";
//             cout << "Light has been changed from Yellow to Red , STOP NOW " << endl;
//         }
//     }
// };

// int main() {

//     TrafficLight traficlight;

//     traficlight.next();
//     traficlight.next();
//     traficlight.next();
//     traficlight.next();
//     traficlight.next();


//     return 0;
// }

/// solve the problem using the state pattern
 
#include <bits/stdc++.h>
using namespace std;
class TrafficLight; // forward declaration

class State{
    public:
        virtual void next(TrafficLight *light) = 0;
        virtual void display() = 0;
        virtual ~State() = default;
};

// context classses
// the object whose behaviour changes
class TrafficLight{
    private:
        State *currentState;

        public:
            TrafficLight(State *state) : currentState(state) {};

            void setState(State* state){
                currentState = state;
            }
            void next(){
                currentState->next(this);
            }

            void display(){
                currentState->display();
            }
};

// concreate States
class RedState: public State{
    public:
        void next(TrafficLight *light) override;

        void display() override{
            cout << "RED-STOP" << endl;

        }
};

class GreenState: public State{
    public:
        void next(TrafficLight *light) override;
        void display() override{
            cout << "GREEN - GO" << endl;
        }
};

class YellowState: public State{
    public:

        void display(){
            cout << " Yellow - Slow Down" << endl;
            ;
        }
        void next(TrafficLight *light) override;
};


// state transitions logic
void RedState::next(TrafficLight* light){
    light->setState(new GreenState());
}

void YellowState::next(TrafficLight* light){
    light->setState(new RedState());
}

void GreenState:: next(TrafficLight* light){
    light->setState(new YellowState());
}
int main() {

    TrafficLight light(new RedState());

    for (int i = 0; i < 6; i++){
        light.display();
        light.next();
    }

        return 0;
}