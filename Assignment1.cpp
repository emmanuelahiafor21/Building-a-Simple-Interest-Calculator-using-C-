#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float principal, rate, time, simpleinterest;
	cout<<"Enter principal amount: ";
	cin>>principal;
	cout<<"Enter rate: ";
	cin>>rate;
	cout<<"Enter time: ";
	cin>>time;
	simpleinterest = (principal*rate*time) / 100;
	cout<<"Simple interest = "<<simpleinterest<<endl;
	return 0;
}
