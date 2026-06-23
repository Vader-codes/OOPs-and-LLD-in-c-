// #include <bits/stdc++.h>
// using namespace std;
// // lets try to make a tv control system

// class TV{
//     public:
//     void turnOn(){
//         cout<< "TV turned ON"<< endl;

//     }
    
//     void turnOff(){
//         cout << "TV turned Off" << endl;

//     }

//     void increaseVol(int vol){
//         cout << "Volume set to :" << vol << endl;
//     }

//     void changeChannel(int ch){
//         cout << "Channel changed to :" << ch << endl;
//     }
// };

// class RemoteControl{
//     public:
//         TV* tv;

//         RemoteControl(TV* tv) : tv(tv) {}

//         public:
//         void PressOnButton(){
//             tv->turnOn();
//         }

//         void PressOffButton(){
//             tv->turnOff();
//         }

//         void PressChannelButton(int ch){
//             tv->changeChannel(ch);
//         }
//         void PressVolumeButton(int vol){
//             tv->increaseVol(vol);
//         }
// };
// int main() {
//     TV tv;
//     RemoteControl remote(&tv);
//     remote.PressOnButton();

//     remote.PressChannelButton(78);
//     remote.PressVolumeButton(40);
//     remote.PressOffButton();

//     return 0;
// }

// lets fix the issue with the command Design Pattern

#include <bits/stdc++.h>
using namespace std;

// define  the command Interface

class Command{
    public:

    virtual ~Command() = default;
    virtual void execute() =0;
};

// remote control
class RemoteControl{
    public:
    void PressButton(Command* cmd){
        cmd->execute();
    }
};
// tv class
class Tv {
    public:
    void turnOn(){
        cout << "TV is turned ON" << endl;
    }
    
    void turnOff(){
        cout << "TV is Turned Off" << endl;
    }

    void changeVolume(int vol){
        cout << "Volume is set to  : " << vol << endl;
    }
    void changeChannel(int ch){
        cout << "Channel is changed to : " << ch << endl;
    }
};
// step 2 implement the concrete command classes

class ChangeChannelCommand : public Command{
    public:
        Tv* tv;
        int channel;
        ChangeChannelCommand(Tv* tv ,int ch) : tv(tv) , channel(ch){}

        void execute() override
        {
            tv->changeChannel(channel);
        }
};
class TurnOnCommand : public Command{
    public:
        Tv* tv;
        TurnOnCommand(Tv* tv) : tv(tv){}

        void execute() override
        {
            tv->turnOn();
        }
};

class TurnOffCommand : public Command{
    public:
        Tv* tv;
        TurnOffCommand(Tv* tv) : tv(tv){}

        void execute() override
        {
            tv->turnOff();
        }
};

class AdjustVolumeCommand : public Command{
    public:
        Tv* tv;
        int volume;
        AdjustVolumeCommand(Tv* tv,int vol) : tv(tv), volume(vol){}

        void execute() override
        {
            tv->changeVolume(volume);
        }
};



int main() {
    Tv tv;
    TurnOnCommand onCmd(&tv);
    ChangeChannelCommand changeCmd(&tv, 78);
    AdjustVolumeCommand adjustVolCmd(&tv, 50);
    TurnOffCommand turnOfCmd(&tv);

    RemoteControl remote;

    remote.PressButton(&onCmd);
    remote.PressButton(&changeCmd);
    remote.PressButton(&adjustVolCmd);
    remote.PressButton(&turnOfCmd);

    return 0;
}