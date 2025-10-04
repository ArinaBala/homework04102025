#include <iostream>
#include "Payment.h"
using namespace std;

int main() {
    int currentYear;
    cout << "Please enter current year: ";
    cin >> currentYear;

    cout << "\n Worker 1 (by default) " << endl;
    Payment worker1;
    worker1.calcAccrued();
    worker1.calcWithheld();
    worker1.printInfo(currentYear);

    cout << "\n Worker 2 (with parameterss) " << endl;
    Payment worker2("Will Smith", 30000, 2015, 0.2, 20, 22);
    worker2.calcAccrued();
    worker2.calcWithheld();
    worker2.printInfo(currentYear);

    return 0;
}
