// Define a base class `Shape` with private attributes `color` and `area`. Implement public member functions for setting and getting the color and calculating the area. Derive two classes, `Circle` and `Rectangle`, from the `Shape` class. Implement methods to calculate the area specific to each shape. Demonstrate abstraction by calling the area calculation methods for both `Circle` and `Rectangle`.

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

	virtual void calculateArea() = 0;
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
	void calculateArea() override
	{
		area = 3.14 * pow(radius,2);
		cout << "Area of circle is: " << area << endl;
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
	void calculateArea() override
	{
		area = length * width;
		cout << "Area of Rectangle is: " << area << endl;
	}
};

int main()
{
	Circle cir;
	cir.setRadius(1);
	cir.calculateArea(); //To calculate Area of Circle by abstraction
	Rectangle rec;
	rec.setLength(10);
	rec.setWidth(20);
	rec.calculateArea(); //To calculate Area of Rectangle by abstraction
	return 0;
}