#include <iostream>

using namespace std;

class AbstractEmployee {
    virtual void AskForPromotion() = 0;
};

class Employee : AbstractEmployee {
private:
    string Name;
    string Company;
    int Age;

public:
    Employee(string aName, string aCompany, int aAge) {
        Name = aName;
        Company = aCompany;
        Age = aAge;
    }

    void SetName(string name) { Name = name; }

    string GetName() { return Name; }

    void SetCompany(string company) { Company = company; }

    string GetCompany() { return Company; }

    void SetAge(int age) { Age = age; }

    int GetAge() { return Age; }

    void IntroduceYourself() {
        cout << "Name: \t\t" << Name << endl;
        cout << "Company: \t" << Company << endl;
        cout << "Age: \t\t" << Age << endl;
    }

    void AskForPromotion() {
        if (Age > 30)
            cout << Name << " got promoted!" << endl;
        else
            cout << Name << ", sorry NOT promotion for you." << endl;
    }
};

class Developer : public Employee {
public:
    string FavProgrammingLanguage;

    Developer(string aName, string aCompany, int aAge, string favProgrammingLanguage)
        : Employee(aName, aCompany, aAge) {
        FavProgrammingLanguage = favProgrammingLanguage;
    }

    void FixBug() {
        cout << GetName() << " fixed bug using " << FavProgrammingLanguage << endl;
    }
};

class Teacher : public Employee {
public:
    string Subject;

    Teacher(string aName, string aCompany, int aAge, string subject)
        : Employee(aName, aCompany, aAge) {
        Subject = subject;
    }

    void PrepareLesson() {
        cout << GetName() << " is preparing " << Subject << " lesson" << endl;
    }
};

int main() {
    Employee employee = Employee("Juan Mora", "Google", 30);
    employee.IntroduceYourself();
    employee.AskForPromotion();

    cout << endl;

    Developer dev = Developer("Jake Mustang", "Amazon Inc.", 39, "C++");
    dev.SetName("Prince Royce");
	dev.IntroduceYourself();
    dev.FixBug();
    dev.AskForPromotion();

    cout << endl;

    Teacher teacher = Teacher("Rachel Williams", "Italki", 32, "English");
    teacher.IntroduceYourself();
    teacher.PrepareLesson();
    teacher.AskForPromotion();

    cout << endl;

    return EXIT_SUCCESS;
}
