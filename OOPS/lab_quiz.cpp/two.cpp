#include <bits/stdc++.h>
using namespace std;

struct Route {
    string source;
    string destination;
};

class Vehicle {
public:
    int vehicleId;
    int capacity;
    Route r;

    virtual void assignRoute() {
        cout << "Enter source:" << endl;
        cin >> r.source;
        cout << "Enter destination:" << endl;
        cin >> r.destination;
    }
    Vehicle() {
        cout << "Vehicle created" << endl;
    }
    virtual ~Vehicle() {
        cout << "Vehicle destroyed" << endl;
    }
};

class Bus : public Vehicle {
public:
    Bus() {
        cout << "Bus created" << endl;
    }
    ~Bus() override {
        cout << "Bus destroyed" << endl;
    }
    void assignRoute() override {
        cout << "Enter source:" << endl;
        cin >> r.source;
        cout << "Enter destination:" << endl;
        cin >> r.destination;
    }
};

class SchoolBus : public Bus {
    string schoolName;
    static int busses;
public:
    SchoolBus() {
        cout << "SchoolBus created" << endl;
    }
    ~SchoolBus() override {
        cout << "SchoolBus destroyed" << endl;
    }
    void bussess() {
        busses++;
    }
    void assignRoute() override {
        cout << "Enter source:" << endl;
        cin >> r.source;
        cout <<r.source;
        cout << "Enter destination:" << endl;
        cin >> r.destination;
        cout << r.destination;
    }
};

int SchoolBus::busses = 0;

int main() {
    SchoolBus s1,s2;
    s1.assignRoute();
    s2.assignRoute();
    
    return 0;
}