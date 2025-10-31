#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
	try
	{
		Student obj("Ivan", "Petrov", 19, 11.7, 2);
		obj.Print();
		obj.SetYear(4);
		obj.GetYear();
		obj.SetAge(23);
		obj.GetAge();
		obj.SetAverege(10);
		obj.GetAverege();
		obj.Print();


	}
	catch (...)
	{
		cout << "Error\n";
	}
}