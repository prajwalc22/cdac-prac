#include<iostream>
using namespace std;


class Employee{
	string name;
	int id;
	double salary;
	public:
	//parameterised constructor and virtual function calculate salary
	virtual double calculateSalary(){
		return salary;
	}
	
};

class Manager: public Employee{
	int teamSize;
	double bonus;
	//parameterised constructor and override calculate salary function
	Manager(string name,
	int id, double salary, int teamSize, double bonus):Employee(string name,int id, double salary){
		//initialise teamSize and bonus
	}
};

class Developer{
	string programming_language;
	int experience;
	//parameterised constructor and override calculate salary function
	Manager(string name,int id, double salary, string programming_language, int experience):Employee(string name,int id, double salary){
		//initialise programming_language and experience
	}
};

int main(){
	//Call Parameterised Constructor
	Manager m(...);
	Developer d(...);
	Employee* e1=&m;
	Employee* e2=&d;
	
	//invoke salary function on e1 and e2
	e1->calculateSalary(); //Output: Manager CalcSal 
	e2->calculateSalary(); //Output: Developer CalcSal
	
	//after defining assignTask() and resolveBugs()
	e1->assignTask(); //Output?
	e2->resolveBugs(); //Output?
	//not accessible error
	
	//use dynamic_cast to cast the Employee pointer to Manager type
	Manager* m=dynamic_cast<Manager*>(e1);
	m->assignTask(); //Output??
	
	//use dynamic_cast to cast the Employee pointer to Developer type
	Developer* d=dynamic_cast<Developer*>(e2);
	d->resolveBugs(); //Output??
	
	//use dynamic_cast to cast the Employee pointer (Which is storing object of type Manager) to Developer type
	
	
	Developer* d=dynamic_cast<Developer*>(e1);
	d->resolveBugs(); //Output??
	//Output: Developer is resolving bugs
	//but e1 was pointing to a Manager object but Manager can not resolve bugs
	
	//check whether the conversion is successfull
	
	//create array of pointer of Employee type to store Manager and Developer objects
	Employee *empArray[3];
	
	//first initialise the array
	empArray[0]=&e;//Employee object
	empArray[1]=&m;//Manager object
	empArray[2]=&d;//Developer object
	
	store a employee, a manager, a developer
	//invoke calculateSalary() on employee pointer array
	for(int i=0;i<=2;i++){
		empArray[i]->calculateSalary();
		//calls calculateSalary function of the respective Class 
		//based on which type the pointer is pointing to  
	}
}


if(typeid(*e1)==typeid(Developer)){
	Developer* d=dynamic_cast<Developer*>(e1);
	d->resolveBugs();
}else{
	cout<<"Object you're trying to cast is not of type Developer";
}