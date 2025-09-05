// Define a class named Rectangle with private attributes length and width. Implement public member functions to set and get the values of these attributes. Include a method to calculate the area of the rectangle. Create an object of the Rectangle class and demonstrate the functionality of the implemented methods.

#include <iostream>
using namespace std;


class Rectangle
{

private:
	int length;
	int width;

public:
	void setLength(int length)
	{
		this->length = length;
	}

	void setWidth(int width)
	{
		this->width = width;
	}

	int getLength(void)
	{
		return this->length;
	}

	int getWidth(void)
	{
		return this->width;
	}
	void area(void)
	{
		cout << "Area of Rectangle is: " << (length * width) << endl;
	}
};


int main()
{
	Rectangle rec;
	rec.setLength(10); // To Set Length
	rec.setWidth(20); // To Set Width
	rec.area(); //To Print Area

	return 0;
}