#include <bits/stdc++.h>
using namespace std;

class Car{
    // private so we can initialize them inside this class not from anywhere outside.
    private:
    string name;
    string engine;
    int seats;
    bool gps;
    bool sunroof;
    string color;

     // this is a car builder class from which a user can select its modifications or functions of a car 
     // this class also has default values 
  public:
  class carBuilder{
    public:
        string name = "Ferrari";
        string engine = "v8";
        int seats = 2;
        bool gps = false;
        bool sunroof = false;
        string color = "white";
        // a user can setName of a car
        carBuilder& setName(const string& name){
            this->name = name;
            return *this;
        }

        // a user a can select an engine or its choice 
        carBuilder& setEngine(const string &e){
            this->engine = e;
            return *this;
        }
        // user can select seats of its choice.
        carBuilder& setSeats(int seats){
            this->seats = seats;
            return *this;
        }
        // user can choose the color.
        carBuilder& setColor(const string &c){
            this->color = c;
            return *this;
        }

        // user can choose to wheather keep a gps.
        carBuilder& setGPS(bool gps){
            this->gps = gps;
            return *this;
        }
        // user can choose the state of a sunroof.
        carBuilder& setSunroof(bool state){
            this->sunroof = state;
            return *this;
        }
        // finally user has to build its car using build() method.
        Car build(){
            // we return the where this is pointing to by doing *this, this is a pointer 
            // *this is where this is pointing too 
            // passing argument to the car constructor (*this), pointing to the car we have build..
            return Car(*this);
        }
  };
  // this is actual implementation of a Car after build
  // this is a Car constructor which take reference to the car a user has build as a parameter.
  // this construct actually initializes the properties of a car.
  Car(const carBuilder& builder){
      this->engine = builder.engine;
      this->name = builder.name;
      this->color = builder.color;
      this->gps = builder.gps;
      this->seats = builder.seats;
      this->sunroof = builder.sunroof;

  }
  // user can see the information about the Car it has created.
   void carInfo(){
       cout << "Car Details\n";
       cout << "_____________\n";
       cout<<"Name :"<< name<<endl;
       cout<<"Engine :"<< engine<<endl;
       cout<<"Color :"<< color<<endl;
       cout<<"Seats :"<< seats<<endl;
       cout<<"Sunroof :"<< (sunroof ? "Yes" : "No")<<endl;
       cout<<"GPS :"<<(gps ? "Yes" : "No")<<endl;
       cout << "_____________\n";
   }

};

    int main()
    {
         //  we are crating a object of a Car sportsCar  and chaining its methods 
         // method chaining is also a plus point of using builder design pattern.
        Car sportsCar = Car ::carBuilder()
                            .setName("Mustang")
                            .setEngine("5.0L V8")
                            .setSeats(2)
                            .setColor("Black")
                            .setGPS(true)
                            .build();
        sportsCar.carInfo();

          Car sportsCar2 = Car ::carBuilder()
                            .setName("Ferrari")
                            .setEngine("9.0L V7")
                            .setSeats(4)
                            .setColor("Red")
                            .build();
        sportsCar2.carInfo();

        return 0;
    }