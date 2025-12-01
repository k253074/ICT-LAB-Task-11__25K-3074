#include <iostream>
using namespace std;

class employee {
	public :
	
	virtual void work() {
		cout << "Employee is working"<< endl;
	}
};

class manager : public employee {
	public : 
	void work() override {
		cout << "Manager is managing work"<< endl;
	}
};
 int main () {
 	employee* emp;
 	
 	manager m1;
 	emp = &m1;
 	
 	emp->work();
 	
 	return 0;
 }
