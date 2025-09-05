// Define an abstract class `Animal` with virtual functions `sound()` and `move()`. Implement concrete/normal classes `Dog` and `Bird` that inherit from `Animal`. Demonstrate polymorphism by creating an array of `Animal` pointers pointing to objects of both `Dog` and `Bird`. Call the `sound()` and `move()` functions for each object.

#include <iostream>
using namespace std;

class Animal
{

public:
	virtual void sound(void) = 0;
	virtual void move(void) = 0;
};

class Dog : public Animal
{

public:
	void sound(void) 
	{
		cout << "Dog Barks" << endl;
	}
	void move(void) 
	{
		cout << "Dogs Moves with help of four legs" << endl;
	}
};

class Brid : public Animal

{
public:

	void sound(void) 
	{
		cout << "Brid Chirps" << endl;
	}
	void move(void) 
	{
		cout << "Bird moves by flying" << endl;
	}
};

int main()
{
	Animal *ptr_animal[2];
	Brid brd;
	Dog d;
	for (int i = 0; i < 1; i++)
	{
		ptr_animal[i] = &brd;
		ptr_animal[i]->sound();
		ptr_animal[i]->move();
	}

	for (int j = 0; j < 1; j++)
	{
		ptr_animal[j] = &d;
		ptr_animal[j]->sound();
		ptr_animal[j]->move();
	}
	
	

	
	


	

	return 0;
}