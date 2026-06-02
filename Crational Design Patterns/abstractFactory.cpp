#include <bits/stdc++.h>
using namespace std;

// interface for every car
class Vehicle{
    public:
    virtual void start() = 0;
    virtual void stop() = 0;

    virtual ~Vehicle() = default;
};

// concreate classes for Car Brands
class Honda : public Vehicle{
    public:
    void start() override{
        cout << "Honda car is starting now...\n";
    }
        void stop() override{
        cout << "Honda car is stopping now...\n";
    }
};


class Toyota : public Vehicle{
    public:
    void start() override{
        cout << "Toyota car is starting now...\n";
    }
        void stop() override{
        cout << "Toyota car is stopping now...\n";
    }
};


class BMW : public Vehicle{
    public:
    void start() override{
        cout << "BMW car is starting now...\n";
    }
        void stop() override{
        cout << "BMW car is stopping now...\n";
    }
};

// abstract Vehicle factory
class VehicleFactory{
    public:
        virtual unique_ptr<Vehicle> createVehicle() = 0;

        virtual ~VehicleFactory() = default;
};

// concreate factories for each car brands
class HondaFactory : public VehicleFactory{
  public:
  unique_ptr<Vehicle>createVehicle() override{
      return make_unique<Honda>();
  }

};
class ToyotaFactory : public VehicleFactory{
  public:
  unique_ptr<Vehicle>createVehicle() override{
      return make_unique<Toyota>();
  }

};

class BMWFactory : public VehicleFactory{
  public:
  unique_ptr<Vehicle>createVehicle() override{
      return make_unique<BMW>();
  }

};

// client code
int main(){
    // chose the factory at runTime
    unique_ptr<VehicleFactory> factory1 = make_unique<BMWFactory>();

    // factory Creates apporpriate objects
    unique_ptr<Vehicle> bmwCar =   factory1->createVehicle();
    bmwCar->start();
    bmwCar->stop();


     unique_ptr<VehicleFactory> factory2 = make_unique<HondaFactory>();

    // factory Creates apporpriate objects
    unique_ptr<Vehicle> HondaCar =   factory2->createVehicle();
    HondaCar->start();
    HondaCar->stop();


     unique_ptr<VehicleFactory> factory3 = make_unique<ToyotaFactory>();

    // factory Creates apporpriate objects
    unique_ptr<Vehicle> ToyotaCar =   factory3->createVehicle();
    ToyotaCar->start();
    ToyotaCar->stop();

    return 0;
}