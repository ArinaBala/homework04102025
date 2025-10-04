#pragma once
#include <iostream>
#include <string>
using namespace std;

class Payment 
{

    string fullName;          // ФИО
    double salary;            // оклад
    int yearIn;               // год поступления
    double bonusPercent;      // процент надбавки
    int workedDays;           // отработано дней
    int totalDays;            // всего рабочих дней
    double accrued;           // начисленная сумма
    double withheld;          // удержанная сумма

public:
    Payment();   
    Payment(string name, double sal, int year, double bonus, int worked, int total);
    int getExperience(int currentYear);       
    double calcAccrued();      
    double calcWithheld();     
    double calcNetPay();       
    void printInfo(int currentYear);          
};
