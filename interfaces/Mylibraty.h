#pragma once
#include <iostream>

using namespace std;

class Animal // abstract class
{
protected:
	char* name;
	int kg;
public:
	Animal() = default;
	Animal(const char* n, int k)
	{
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		kg = k;
	}
	void Print()
	{
		cout << "Name: " << name << "; Вес: кг: " << kg << endl;
	}
	~Animal()
	{
		delete[]name;
	}

	virtual void Continent() = 0;
	virtual void Eat() = 0;
	virtual void Sound() = 0;
	virtual void Fly() = 0;
	virtual void Swim() = 0;
};

class Pingwin : public Animal
{
	char* continent;
public:
	Pingwin() = default;
	Pingwin(const char* n, int kg, const char* cont) : Animal(n, kg)
	{
		continent = new char[strlen(cont) + 1];
		strcpy_s(continent, strlen(cont) + 1, cont);
	}
	virtual void Eat()
	{
		cout << "Пингвины едят рыбу\n";
	}
	virtual void Sound()
	{
		cout << "Пингвины издают пингвиньи звуки\n";
	}
	virtual void Continent()
	{
		cout << "Пингвины живут в " << continent << "\n";
	}
	virtual void Swim()
	{
		cout << "Пингвины отлично плавают\n";
	}
	virtual void Fly()
	{
		cout << "Пингвины отлично летают или нет???\n";
	}
	~Pingwin()
	{
		delete[]continent;
	}
};


