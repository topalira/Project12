#pragma once
#include <iostream>
#include<string>
using namespace std;

class Student
{
	string name;
	string surname;
	int age;
	double Averege;
	int year;//[1-5]
public:
	Student();
	Student(string n, string s, int a, double Av, int y);
	void Print();

	void SetYear(int y);
	void SetAge(int a);
	void SetAverege(double Av);

	int GetYear() { return year; }
	int GetAge() { return age; }
	double GetAverege() { return Averege; }

	void Input();

};

void Student::Input()
{
	cout << "Name: " << name << "\t";
	cin >> name;
	cout << "Surname: " << surname << "\t";
	cin >> surname;
	cout << "Age: " << age << "\t";
	cin >> age;
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
	cout << "Averege: " << Averege << "\t";
	cin >> Averege;
	cout << "Year: " << year << "\t";
	cin >> year;
}

Student::Student() {
	age = 0;
	Averege = 0;
	year = 0;
}

Student::Student(string n, string s, int a, double Av, int y)
{
	name = n;
	surname = s;
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
	if (Av < 0)
	{
		throw "Averege exception!";
	}
	Averege = Av;
	if (y < 1 || y > 65)
	{
		throw "Year exception!";
	}
	year = y;
}

void Student::Print()
{
	cout << "Name: " << name << "\t"
		<< "Surname: " << surname << "\t"
		<< "Age: " << age << "\t"
		<< "Averege: " << Averege << "\t"
		<< "Year: " << year << endl << endl;
}


void Student::SetYear(int y)
{
	if (y < 1 || y>5)
	{
		throw "Year error\n";
	}
	year = y;
}

void Student::SetAge(int a)
{
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
}

void Student::SetAverege(double Av)
{
	if (Av < 0)
	{
		throw "Averege exception!";
	}
	Averege = Av;
}