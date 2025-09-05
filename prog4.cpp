// Extend the `Shape` hierarchy from Question 3 to include a virtual function `display()`. Implement the `display()` function in each derived class to print information specific to the shape. Create an array of `Shape` pointers, pointing to objects of different shapes. Demonstrate polymorphism by calling the `display()` function for each object.

#include <iostream>
#include <cmath>
using namespace std;

class Shape
{

protected:
	string color;
	float area;

public:
	void setColor(string color)
	{
		this->color = color;
	}
	void setArea(float)
	{
		this->area = area;
	}
	void getColor(void)
	{
		cout << "Color is: " << this->color << endl;
	}
	float getArea(void)
	{
		return this->area;
	}
	virtual void display(void) {};

	virtual float calculateArea() = 0;
};

class Circle : public Shape
{

private:
	float radius;

public:
	void setRadius(float radius)
	{
		this->radius = radius;
	}
	float calculateArea(void) 
	{
		area = 3.14 * pow(radius, 2);
		return area;
	}
	void display(void) override
	{
		cout << "Area of circle is: " << calculateArea() << endl;
	}
};

class Rectangle : public Shape
{

private:
	float length;
	float width;

public:
	void setLength(float lenght)
	{
		this->length = lenght;
	}
	void setWidth(float width)
	{
		this->width = width;
	}
	float calculateArea()
	{
		area = length * width;
		return area;
	}
	void display(void) override
	{
		cout << "Area of Rectangle is: " << calculateArea() << endl;
	}
};

int main()
{
	Shape *ptr_base[2];
	Circle cir;
	cir.setRadius(10);
	Rectangle rec;
	rec.setLength(10);
	rec.setWidth(20);

	for (int i = 0; i < 1; i++)
	{
		ptr_base[i] = &cir;
		ptr_base[i]->display();
	}
	for (int j = 0; j < 1; j++)
	{
		ptr_base[j] = &rec;
		ptr_base[j]->display();
	}

	return 0;
}