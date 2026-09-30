#include <iostream>
#include <string>
using namespace std;

class ServiceRecord {
private:
    string serviceName;
    float serviceCost;

public:
    // Constructor
    ServiceRecord() {
        serviceName = "";
        serviceCost = 0;
    }

    // Method to input service details
    void read() {
        cout << "Enter service name: ";
        cin >> serviceName;

        cout << "Enter service cost: ";
        cin >> serviceCost;
    }

    // Method to display service details
    void display() {
        cout << "Service: " << serviceName
             << " | Cost: " << serviceCost << endl;
    }

    // Return service cost
    float getCost() {
        return serviceCost;
    }
};


class Vehicle {
private:
    string vehicleNumber;
    string ownerName;
    int serviceCount;
    ServiceRecord* services;

public:
    // Constructor
    Vehicle(string number, string owner, int count) {
        vehicleNumber = number;
        ownerName = owner;
        serviceCount = count;

        // Dynamic array of ServiceRecord
        services = new ServiceRecord[serviceCount];
    }

    // Input service details
    void readServices() {
        for (int i = 0; i < serviceCount; i++) {
            cout << "\nService " << i + 1 << ":\n";
            services[i].read();
        }
    }

    // Display vehicle and services
    void display() {
        cout << "\n--- Vehicle Details ---\n";
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Owner Name: " << ownerName << endl;

        cout << "\n--- Services ---\n";

        float totalBill = 0;

        for (int i = 0; i < serviceCount; i++) {
            services[i].display();
            totalBill += services[i].getCost();
        }

        cout << "\nTotal Service Bill: " << totalBill << endl;
    }

    // Destructor
    ~Vehicle() {
        delete[] services;
        cout << "\nService records memory released.\n";
    }
};


int main() {

    string vehicleNumber;
    string ownerName;
    int serviceCount;

    cout << "Enter vehicle number: ";
    cin >> vehicleNumber;

    cout << "Enter owner name: ";
    cin >> ownerName;

    cout << "Enter number of services: ";
    cin >> serviceCount;

    // Dynamically create Vehicle object
    Vehicle* vehicle = new Vehicle(
        vehicleNumber,
        ownerName,
        serviceCount
    );

    // Read services
    vehicle->readServices();

    // Display details and total bill
    vehicle->display();

    // Release Vehicle object
    delete vehicle;

    return 0;
}