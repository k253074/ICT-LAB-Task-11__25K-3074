#include <iostream>
using namespace std;

class bankaccount {
	public :
		double balance;
		
		bankaccount() {
			balance = 0.0;
		}
		
	void deposit(double amount){
		balance += amount;
		cout << "Deposited = "<< amount <<endl;
	}	
};
class savingsAccount : public bankaccount {
    public:
    double interest() {
        return balance * 0.05;
    }
};

int main() {
    savingsAccount s1;

    s1.deposit(1000); 

    cout << "Current Balance: " << s1.balance << endl;

    cout << "Interest (5%): " << s1.interest() << endl;

    return 0;
}
