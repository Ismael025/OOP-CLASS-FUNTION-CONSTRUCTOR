
//the function will help you minimize time instead of making a lot of 
//couts in the main funtion you just call function any times you need that your function will be desplayed

/*
#include<iostream>
using namespace std;

class Employee{

	public :
		int age;
		string name;
		string department;

		void introduceme(){
			cout<<"Name: "<<name<<endl;
			cout<<"Age: "<<age<<endl;
			cout<<"Department: "<<department<<endl;
		}
};
int main (){
	Employee emp1;
	emp1.age=25;
	emp1.name="Ismael";
	emp1.department="computer engineer";
	emp1.introduceme();

}*/


//........using constructor......


/*#include<iostream>
using namespace std;

class Employee {

public:
	string name;
	string department;
	int age;

	void introduceme() {
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
		cout << "Department: " << department << endl;
		cout << endl;
	}
	Employee (int age, string name, string department) 
	//:name(name), department(department),age(age)or use this-> 
	// to tell the compiller that values are equal.
	 {
		this->age = age;
		this->name = name;
		this-> department = department;
	}
};
int main() {
	Employee emp1 = Employee(20, "Ismael", "computer engineering");
		//emp1.age=25;
		//emp1.name="Ismael";
		//emp1.department="computer engineer";
	Employee emp2 = Employee(25, "Arnoud", "computer science");
		emp1.introduceme();
		emp2.introduceme();
		return 0;
}
*/


//..........using constructor, seter,geter..........

#include<iostream>
using namespace std;

class Employee {
private:
	string name;
	string department;
	int age;

public:
	void setname(string name) {
		this->name = name;
	}
	string getname() {
		return name;
	}
	void setage(int age) {
		this->age = age;
	}
	int getage() {
		return age;
	}
	void setdepartment(string department) {
		this->department = department;
	}
	string getdepartment() {
		return department;
	}
	void introduceme() {
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
		cout << "Department: " << department << endl;
		cout << endl;
	}
	Employee(int age, string name, string department)
		//:name(name), department(department),age(age)or use this-> 
		// to tell the compiller that values are equal.
	{
		this->age = age;
		this->name = name;
		this->department = department;
	}
};
int main() {
	Employee emp1 = Employee(20, "Ismael", "computer engineering");
	//emp1.age=25;
	//emp1.name="Ismael";
	//emp1.department="computer engineer";
	Employee emp2 = Employee(25, "Arnoud", "computer science");
	emp1.introduceme();
	emp2.introduceme();
	emp1.setage(30);
	cout << emp1.getname() << " is " << emp1.getage() << " years old." << endl;
	return 0;
}