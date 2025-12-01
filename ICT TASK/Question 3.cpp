#include <iostream>
using namespace std;

class printer {
	public :
		
		void print(int x) {
			cout <<"printing integer : "<< x << endl;
		
		}
		void print(double y) {
        cout << "Printing double: " << y << endl;
    }
};
int main () {
	printer p;
	
	p.print(12);
	p.print(2.20);
	
	return 0;
}
