
#include <iostream>
using namespace std;
int op(int);

int main()
{
	int num,result=0;
	cout << "enter positive num";
	cin >> num;
	result = op(num);
	return result;
} 
int op(int num) {
	if (num <= 1)
		cout << "num not prime ";
	for (int i = 2; i <= num; i++) {
	}
		if (num % 2 != 0)
			cout << "prime";
		else
			cout << "not prime";
	
	return 0;
}