#include<iostream>
#include<iomanip>
#include<string>
#include<vector>
using namespace std;

double compute_gross(double hours, double rate) {
	if (hours > 40)
		return (40 * rate) + ((hours - 40) * (rate * 1.5));
	else
		return hours * rate;
}

struct Employee {
	string first;
	string last;
	double hours;
	double rate;
	double gross;
};

int main() {
	int n;
	cout << "How many employees? ";
	cin >> n;

	vector<Employee> staff(n);

	for (int i = 0; i < n; i++) {
		cout << "\nEmployee " << i + 1 << " first name: ";
		cin >> staff[i].first;
		cout << "Employee " << i + 1 << " last name: ";
		cin >> staff[i].last;
		cout << "Hours worked: ";
		cin >> staff[i].hours;
		cout << "Hourly rate: ";
		cin >> staff[i].rate;

		staff[i].gross = compute_gross(staff[i].hours, staff[i].rate);
	}

	cout << fixed << showpoint << setprecision(2);
	cout << "\n===== Employee Payroll Summary =====\n";

	for (int i = 0; i < n; i++) {
		cout << "Name: " << staff[i].first << " " << staff[i].last << endl;
		cout << "Hours: " << staff[i].hours << endl;
		cout << "Rate: $" << staff[i].rate << endl;
		cout << "Gross Pay: $" << staff[i].gross << endl;
		cout << "-------------------------\n";
	}

	return 0;

}