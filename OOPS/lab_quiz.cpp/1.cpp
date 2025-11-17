#include<bits/stdc++.h>
using namespace std;

struct Route {
    string source;
    string destination;
};

class Vehicle {
    public:
    int vehicleId;
    int capacity;
    void assignRuote () {
        Route r;
        cout<<"Enter source:"<<endl;
        cin>>r.source;
        cout<<"Enter destination:"<<endl;
        cin>>r.destination;
    }
    Vehicle() {
        cout<<"Vehicle created";
    }
    ~Vehicle() {
        cout<<"Vehicle created";
    }
};

class Bus: public Vehicle {
    public:
    Route r;
        void assignRuote () {
        cout<<"Enter source:"<<endl;
        cin>>r.source;
        cout<<"Enter destination:"<<endl;
        cin>>r.destination;
    }
    Bus() {
        cout<<"Bus created";
    }
    ~Bus() {
        cout<<"Bus created";
    }
};

class SchoolBus: public Bus {
    string schoolName;
    static int busses;
        void assignRuote () {
        Route r;
        cout<<"Enter source:"<<endl;
        cin>>r.source;
        cout<<"Enter destination:"<<endl;
        cin>>r.destination;
    }
    SchoolBus() {
        cout<<"SchoolBus created";
    }
    ~SchoolBus() {
        cout<<"SchoolBus created";
    }
};


int SchoolBus::busses=0;

int main() {
SchoolBus s1;



return 0;
}