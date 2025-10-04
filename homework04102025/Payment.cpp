#include "Payment.h"


Payment::Payment() {
    fullName = "Noname Worker";
    salary = 1000;       
    yearIn = 2000;
    bonusPercent = 0;    
    workedDays = 20;    
    totalDays = 22;     
    accrued = 0;
    withheld = 0;
}
Payment::Payment(string name, double sal, int year, double bonus, int worked, int total) {
    fullName = name;
    salary = sal;
    yearIn = year;
    bonusPercent = bonus;
    workedDays = worked;
    totalDays = total;
    accrued = 0;
    withheld = 0;
}
int Payment::getExperience(int currentYear) {
    return currentYear - yearIn;
}
double Payment::calcAccrued() {
    double base = (salary / totalDays) * workedDays;
    accrued = base + base * bonusPercent;
    return accrued;
}
double Payment::calcWithheld() {
    double pension = accrued * 0.01;   
    double tax = accrued * 0.13;       
    withheld = pension + tax;
    return withheld;
}
double Payment::calcNetPay() {
    return accrued - withheld;
}
void Payment::printInfo(int currentYear) {
    cout << "Full name: " << fullName << endl;
    cout << "Experience (years): " << getExperience(currentYear) << endl;
    cout << "Salary: " << salary << endl;
    cout << "Accrued: " << accrued << endl;
    cout << "Withheld: " << withheld << endl;
    cout << "Net pay: " << calcNetPay() << endl;
}