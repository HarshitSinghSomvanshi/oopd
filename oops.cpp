#include <iostream>
#include <string>
using namespace std;

class BankAccount {
public:
    int accountNo;
    string customerName;
    double balance;

    void display() {
        cout << "Account Number: " << accountNo << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount customer1;

    customer1.accountNo = 101;
    customer1.customerName = "Harshit Singh";
    customer1.balance = 5000.75;

    customer1.display();

    return 0;
}
