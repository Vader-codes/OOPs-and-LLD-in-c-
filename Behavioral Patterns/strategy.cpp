// // lets try to imlement a shipping calculator without strategy and see the problems
// #include <bits/stdc++.h>
// using namespace std;

// class Order{
//     public:
//         double getTotalWeight() const{
//             return 3.4;
//         }

//         string getDestinationZone() const{
//             return "ZoneA";
//         }

//         double getOrderValue() const{
//             return 4.5;
//         }
// };
// void ecommerceAppV1() {
//     ShippingCostCalculator calculator;
//     Order order1;
    
//     cout << "--- Order 1 ---" << endl;
//     calculator.calculateShippingCost(order1, "FLAT_RATE");
//     calculator.calculateShippingCost(order1, "WEIGHT_BASED");
//     calculator.calculateShippingCost(order1, "DISTANCE_BASED");
//     calculator.calculateShippingCost(order1, "THIRD_PARTY_API");
    
//     // What if we want to try a new "PremiumZone" strategy?
//     // We have to go modify this calculator class again...
// }

// // class for shipping cost calculator
// class ShippingCostCalculator{
//     public:
//     double calculateShippingCost(const Order& order, const string & shippingStrategy){
//         double cost =0.0;
//         // our shipping cost changes on the its shippingstrategy
//         if(shippingStrategy == "FLAT_RATE"){
//             cout << "Calculating with flat rate Strategy." << endl;
//             cost = 50.8;

//         }
//         else if(shippingStrategy == "WEIGHTED_BASED"){
//                cout << "Calculating with weighted based rate Strategy." << endl;

//                cost = order.getTotalWeight() * 3.3;

//         }
//         else if (shippingStrategy == "DISTANCE_BASED") {
//             cout << "Calculating with Distance-Based strategy." << endl;
//             if (order.getDestinationZone() == "ZoneA") {
//                 cost = 5.0;
//             } else if (order.getDestinationZone() == "ZoneB") {
//                 cost = 12.0;
//             } else {
//                 cost = 20.0; // fallback
//             }
//         }
//           else if (shippingStrategy == "THIRD_PARTY_API") {
//             cout << "Calculating with Third-Party API strategy." << endl;
//             // Simulated external call
//             cost = 7.5 + (order.getOrderValue() * 0.02);
//         }
//         else {
//             throw invalid_argument("Unknown shipping strategy: " + shippingStrategy);
//         }
        
//         cout << "Calculated Shipping Cost: $" << cost << endl;
//         return cost;

//     }
// };

// int main() {
//     cout << "=== Naive Approach ===" << endl;
//     ecommerceAppV1();
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
//First, we define a common interface that all shipping strategies must implement:
class ShippingStrategy{
    public:
        virtual ~ShippingStrategy() = default;
        virtual double calculateCost(const Order& order) = 0;
};
class Order{
    public:
    double getTotalWeight() const{
        return 40;
    }

    string getDestinationZone() const{
        return "ZoneA";
    }

    double getOrderValue() const{
        return 45;
    }
};
class DistanceBasedShipping : public ShippingStrategy {
private:
    double ratePerKm;

public:
    DistanceBasedShipping(double rateKm) : ratePerKm(rateKm) {}
    
    double calculateCost(const Order& order) override {
        cout << "Calculating with Distance-Based strategy for zone: " << order.getDestinationZone() << endl;
        
        if (order.getDestinationZone() == "ZoneA") {
            return ratePerKm * 5.0;
        } else if (order.getDestinationZone() == "ZoneB") {
            return ratePerKm * 7.0;
        } else {
            return ratePerKm * 10.0;
        }
    }
};


//Step 2: Implement Concrete Strategies \
Each shipping algorithm becomes its own class.
class FlatRateShipping : public ShippingStrategy{
    private:
        double rate;
    
    public:
        FlatRateShipping(double r) : rate(r) {}

        double calculateCost(const Order& order) override{
            cout << "Calculating with Flat rate Strategy ( $" << rate << ")" << endl;
            return rate;
        }
};

class ShippingCostService {
private:
    ShippingStrategy* strategy;

public:
    ShippingCostService(ShippingStrategy* s) : strategy(s) {}
    
    void setStrategy(ShippingStrategy* s) {
        cout << "ShippingCostService: Strategy changed" << endl;
        strategy = s;
    }
    
    double calculateShippingCost(const Order& order) {
        if (strategy == nullptr) {
            throw invalid_argument("Shipping strategy not set.");
        }
        
        double cost = strategy->calculateCost(order);
        cout << "ShippingCostService: Final Calculated Shipping Cost: $" << cost << endl;
        return cost;
    }
};
// weightbased shipping
class WeightBasedShipping : public ShippingStrategy{
    private:
        double weight;
    public:
    WeightBasedShipping(double w): weight(w){}

    double calculateCost(const Order &order) override{
        cout << "Calculating with Weight-Based strategy ($" << weight<< "/kg)" << endl;
        return order.getTotalWeight() * weight;
    }
};

class ThirdPartyApiShipping : public ShippingStrategy {
private:
    double baseFee;
    double percentageFee;

public:
    ThirdPartyApiShipping(double base, double percentage) 
        : baseFee(base), percentageFee(percentage) {}
    
    double calculateCost(const Order& order) override {
        cout << "Calculating with Third-Party API strategy." << endl;
        // Simulate API call
        return baseFee + (order.getOrderValue() * percentageFee);
    }
};

void ecommerceAppV2() {
    Order order1;
    
    // Create different strategy instances
    FlatRateShipping flatRate(10.0);
    WeightBasedShipping weightBased(2.5);
    DistanceBasedShipping distanceBased(5.0);
    ThirdPartyApiShipping thirdParty(7.5, 0.02);
    
    // Create context with an initial strategy
    ShippingCostService shippingService(&flatRate);
    
    cout << "--- Order 1: Using Flat Rate (initial) ---" << endl;
    shippingService.calculateShippingCost(order1);
    
    cout << "\n--- Order 1: Changing to Weight-Based ---" << endl;
    shippingService.setStrategy(&weightBased);
    shippingService.calculateShippingCost(order1);
    
    cout << "\n--- Order 1: Changing to Distance-Based ---" << endl;
    shippingService.setStrategy(&distanceBased);
    shippingService.calculateShippingCost(order1);
    
    cout << "\n--- Order 1: Changing to Third-Party API ---" << endl;
    shippingService.setStrategy(&thirdParty);
    shippingService.calculateShippingCost(order1);
    
    // Adding a NEW strategy is easy:
    // 1. Create a new class implementing ShippingStrategy (e.g., FreeShippingStrategy)
    // 2. Client can then instantiate and use it:
    //    FreeShippingStrategy freeShipping;
    //    shippingService.setStrategy(&freeShipping);
    //    shippingService.calculateShippingCost(primeMemberOrder);
    // No modification to ShippingCostService is needed!
}

int main() {
    cout << "\n\n=== Strategy Pattern Approach ===" << endl;
    ecommerceAppV2();
    return 0;
}
