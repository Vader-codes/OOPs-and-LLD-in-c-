// #include <bits/stdc++.h>
// using namespace std;

// // lets make a lot of devices and try to control them 
// class AirConditioner{
//     public:
//     void connectViaBluetooth(){
//         cout << "Air Conditioner is conneting via Bluetooth.." << endl;
//     }
//       void startCooling() {
//         cout << "Cooling started\n";
//     }
// };
// class SmartLight {
// public:
//     void connectToWiFi() {
//         cout << "Light connected to WiFi\n";
//     }

//     void switchOn() {
//         cout << "Light switched on\n";
//     }
// };
// class CoffeeMachine {
// public:
//     void initializeZigbeeConnection() {
//         cout << "Coffee Machine connected via Zigbee\n";
//     }

//     void startBrewing() {
//         cout << "Brewing coffee\n";
//     }
// };

// class DeviceController{
//     string device = "";

//     public:
//     DeviceController(string name) : device(name) {};

//     void connectDevice(){
//         if (device == "AirConditioner") {
//             AirConditioner ac;
//             ac.connectViaBluetooth();
//             ac.startCooling();
//         }

//         else if (device == "SmartLight") {
//             SmartLight light;
//             light.connectToWiFi();
//             light.switchOn();
//         }

//         else if (device == "CoffeeMachine") {
//             CoffeeMachine coffee;
//             coffee.initializeZigbeeConnection();
//             coffee.startBrewing();
//         }

//         else {
//             cout << "Unknown device\n";
//         }
//     }
// };

// int main() {
//     DeviceController device("AirConditioner");

//     device.connectDevice();

//     DeviceController device2("SmartLight");
//     device2.connectDevice();

//     return 0;
// }

// the problem is code are \
Problems with this design\
Violates Open/Closed Principle\
Adding SmartFan requires modifying DeviceController.\
Tight Coupling\
DeviceController directly depends on:\
AirConditioner\
SmartLight\
CoffeeMachine\
No Common Interface\\\\\\
Every device has different method names:\\\\\
connectToWiFi()\\\\
initializeZigbeeConnection()\\\
Large if-else chain\\
As devices grow, controller becomes messy.\
Hard to Test\
Can't easily mock devices because controller creates concrete objects itself.



/// lets solve this problem using adapter design pattern

#include <bits/stdc++.h>
using namespace std;
//lets make a common interface
class SmartDevice{
    public:

    virtual void turnOn() =0;
    virtual void turnOff() = 0;

    virtual ~SmartDevice() = default;
};

// concreate class for each Device

class AirConditioner{
    public:

    // method to connect the air conditioner via bluetooth

    void connetViaBluetooth(){
        cout << "Air Conditioner connected Via Bluetooth " << endl;
    }
    void startCooling(){
        cout << "AC is Starting to Cool the room" << endl;
    }

    
    void disconnectViaBluetooth(){
        cout << "Air Conditioner disconnected Via Bluetooth " << endl;
    }
    void stopCooling(){
        cout << "AC is Stopped" << endl;
    }


};

class SmartLight{
    public:
     void connectToWifi(){
         cout << "Smart Connected via wifi " << endl;
     }
      void disconnectToWifi(){
         cout << "Smart Dis Connected via wifi " << endl;
     }

     void switchOn(){
         cout << "Light Turned On" << endl;
     }
       void switchOff(){
         cout << "Light Turned Off" << endl;
     }
};

class CoffeeMachine{
    public:
     void connectToWifi(){
         cout << "Coffee Machine got Connected Via Wifi " << endl;
     }
      void disconnectToWifi(){
         cout << "Coffee Machine got Connected Via Wifi" << endl;
     }

     void startBrewing(){
         cout << "Coffee machines is starting brewing the coffee" << endl;
     }
       void stopBrewing(){
         cout << "Coffee machines is stopped brewing the coffee" << endl;
     }
};


/// now let's create Adapter for each Device

class AirConditionerAdapter : public SmartDevice{
    private:
    AirConditioner* airConditioner;

    public:
    ~AirConditionerAdapter(){
        delete airConditioner;
    }
    public:
    AirConditionerAdapter(AirConditioner *airconditioner) : airConditioner(airconditioner){}

    void turnOn() override{
        airConditioner->connetViaBluetooth();
        airConditioner->startCooling();
    }

    void turnOff()override{
        airConditioner->disconnectViaBluetooth();
        airConditioner->stopCooling();
    }
};

class SmartLightAdapter: public SmartDevice{
    private:
        SmartLight * smartLight;
    
    public:
    ~SmartLightAdapter(){
        delete smartLight;
    }
    public:
    SmartLightAdapter(SmartLight* sl) : smartLight(sl){}

    void turnOn() override{
        smartLight->connectToWifi();
        smartLight->switchOn();
    }

    void turnOff() override{
        smartLight->disconnectToWifi();
        smartLight->switchOff();
    }
};

class CoffeeMachineAdapter : public SmartDevice{
    private:

        CoffeeMachine *coffeeMachine;

    public:
        CoffeeMachineAdapter(CoffeeMachine *cm) : coffeeMachine(cm){}


    void turnOn() override{
        coffeeMachine->connectToWifi();
        coffeeMachine->startBrewing();
    }

    void turnOff() override{
        coffeeMachine->disconnectToWifi();
        coffeeMachine->stopBrewing();
    }

    public:
    ~CoffeeMachineAdapter(){
        delete coffeeMachine;
    }
};
int main() {

    // lets make objects first
    SmartDevice *airConditioner = new AirConditionerAdapter(new AirConditioner());
    
    SmartDevice *smartLight = new SmartLightAdapter(new SmartLight());
    SmartDevice *coffeeMachine = new CoffeeMachineAdapter(new CoffeeMachine());

    airConditioner->turnOn();
    airConditioner->turnOff();

    smartLight->turnOn();
    smartLight->turnOff();

    coffeeMachine->turnOn();
    coffeeMachine->turnOff();


    delete airConditioner;
    delete smartLight;
    delete coffeeMachine;


    return 0;
}