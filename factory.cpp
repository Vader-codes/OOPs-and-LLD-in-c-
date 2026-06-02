#include <bits/stdc++.h>
using namespace std;

class Vehicle{
    public:
    virtual void start() = 0;
    virtual void stop() = 0;

   virtual ~Vehicle() = default;
};

class Truck : public Vehicle{
    public:
    void start() override{
        cout << "Truck is  starting..\n";
    }

    void stop() override{
        cout << "Truck is Stopping..\n";
    }
};

class Bike : public Vehicle{
    public:
    void start() override{
        cout << "Bike is  starting..\n";
    }

    void stop() override{
        cout << "Bike is Stopping..\n";
    }
};

class Car : public Vehicle{
    public:
    void start() override{
        cout << "Car is  starting..\n";
    }

    void stop() override{
        cout << "Car is Stopping..\n";
    }
};


/// factory for vehicles
class VehicleFactory{
    public:
    // function to return a specific object based on vehicleType
    unique_ptr<Vehicle> getVehicle(string vehicleType){
        if(vehicleType == "car"){
            return make_unique<Car>();
        }
          else if(vehicleType == "Truck"){
            return make_unique<Truck>();
        }
          else if(vehicleType == "Bike"){
            return make_unique<Bike>();
        }
        return nullptr;
    }
};

int main(){
    VehicleFactory  factory;
    auto car = factory.getVehicle("car");
    car->start();
    car->stop();

    return 0;
}