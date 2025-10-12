#include <iostream>

using namespace std;

class Employee {
	public:
		string Name;
		string Company;
		int Age;

		Employee(string aName, string aCompany, int aAge) {
			Name = aName;
			Company = aCompany;
			Age = aAge;
		}

		void IntroduceYourself() {
			cout << "Name: \t\t" << Name << endl;
			cout << "Company: \t" << Company << endl;
			cout << "Age: \t\t" << Age << endl;
		}
};

int main() {
	Employee employee1("Pete McNil", "Meta Inc.", 23);
	employee1.IntroduceYourself();

	cout << endl;

	Employee employee2 = Employee("Juan Mora", "Google", 30);
	employee2.IntroduceYourself();

	cout << endl;

	Employee employee3 = Employee("Rouse Kendall", "Microsoft", 27);
	employee3.IntroduceYourself();

	cout << endl;

	return EXIT_SUCCESS;
}
