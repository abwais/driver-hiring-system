#include <iostream>
using namespace std;

struct stDriverInfos {
    int age;
    bool hasDrivingLicense;
    bool hasRecommendation;
};

stDriverInfos readDriverInfos(){
    stDriverInfos driver;

    cout << "Enter driver's age: ";
    cin >> driver.age;
    cout << "Does the driver have a driving license? ";
    cin >> driver.hasDrivingLicense;
    cout << "Does the driver have a recommendation? ";
    cin >> driver.hasRecommendation;

    return driver;
}
/*
bool function needs always a true to be accepted, by this way i have two ways to accept a driver,
either by having a recommendation or by being older than 25 and having a driving license
 */
bool isAccepted(stDriverInfos driver){
    if(driver.hasRecommendation){
        return true;
    }else{
        return (driver.age >= 25 && driver.hasDrivingLicense);
    }
}

void printResult(stDriverInfos driver){
    if(isAccepted(driver)){
        cout << "Hired." << endl;
    } else {
        cout << "Not hired." << endl;
    }
}

int main() {
    //print comes after read
    printResult(readDriverInfos());

    return 0;
}