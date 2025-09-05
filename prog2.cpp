// Define a class named `Employee` with private attributes `name`, `salary`, and `designation`. Encapsulate these attributes using appropriate access specifiers. Implement public member functions to set and get the values of these attributes. Demonstrate the encapsulation concept by accessing these attributes through the member functions.

#include <iostream>
using namespace std;

class Employee
{

private:
	string name;
	double salary;
	string designation;

public:
	void setName(string name)
	{
		this->name = name;
	}
	void setSalary(double salary)
	{
		this->salary = salary;
	}
	void setDesignation(string designation)
	{
		this->designation = designation;
	}
	void getName(void)
	{
		cout << "Name is: " << this->name << endl;
	}
	void getSalary(void)
	{
		cout << "Salary is: " << this->salary << endl;
	}
	void getDesignation(void)
	{
		cout << "Designation is: " << this->designation << endl;
	}
};

int main()
{
	Employee emp1;
	emp1.setName("Rudra");
	emp1.setSalary(90000);
	emp1.setDesignation("Faculty");
	emp1.getName();
	emp1.getSalary();
	emp1.getDesignation();
	return 0;
}