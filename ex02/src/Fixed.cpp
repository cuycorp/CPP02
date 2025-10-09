#include "Fixed.hpp"
#include <iostream>

/******************** Constructors ********************/
Fixed::Fixed(void) : fixedPointValue(0)
{
}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed::Fixed(const int number)
{
	this->fixedPointValue = number * 256;
	// shifting the 8 rightmost positions assigned to the fractional part of the number
}

Fixed::Fixed(const float number)
{
	this->fixedPointValue = roundf(number * 256.0f);
	// float conversion casted automatically
}

// Assignment operators
Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		this->fixedPointValue = other.getRawBits();
	return (*this);
}

/******************** Destructors ********************/
Fixed::~Fixed(void)
{
}

/******************** Operators ********************/
// Comparison operators
bool Fixed::operator>(const Fixed &other)
{
	return (this->fixedPointValue > other.fixedPointValue);
}
bool Fixed::operator<(const Fixed &other)
{
	return (this->fixedPointValue < other.fixedPointValue);
}
bool Fixed::operator>=(const Fixed &other)
{
	return (this->fixedPointValue >= other.fixedPointValue);
}
bool Fixed::operator<=(const Fixed &other)
{
	return (this->fixedPointValue <= other.fixedPointValue);
}
bool Fixed::operator==(const Fixed &other)
{
	return (this->fixedPointValue == other.fixedPointValue);
}
bool Fixed::operator!=(const Fixed &other)
{
	return (this->fixedPointValue != other.fixedPointValue);
}

// Arithmetic operators
Fixed Fixed::operator+(const Fixed &other)
{
	return (Fixed(this->fixedPointValue + other.fixedPointValue));
}
Fixed Fixed::operator-(const Fixed &other)
{
	return (Fixed(this->fixedPointValue - other.fixedPointValue));
}
Fixed Fixed::operator*(const Fixed &other)
{
	return (Fixed(this->fixedPointValue * other.fixedPointValue));
}
Fixed Fixed::operator/(const Fixed &other)
{
	return (Fixed(this->fixedPointValue / other.fixedPointValue));
}

// Increment and decrement operators
Fixed Fixed::operator++(void) // pre
{
	this->fixedPointValue += 1;
	return (Fixed(this->fixedPointValue));
}
Fixed Fixed::operator++(int num) // post
{
	this->fixedPointValue = num;
	num += 1;
	return (Fixed(this->fixedPointValue));
}
Fixed Fixed::operator--(void)
{
	this->fixedPointValue -= 1;
	return (Fixed(this->fixedPointValue));
}
Fixed Fixed::operator--(int num)
{
	this->fixedPointValue = num;
	num -= 1;
	return (Fixed(this->fixedPointValue));
}

/******************** Methods ********************/
int Fixed::getRawBits(void) const
{
	return (this->fixedPointValue);
}

void Fixed::setRawBits(int const raw)
{
	this->fixedPointValue = raw;
}

float Fixed::toFloat(void) const
{
	float salida;
	salida = this->fixedPointValue / 256.0f;
	return (salida);
}

int Fixed::toInt(void) const
{
	int salida;
	salida = this->fixedPointValue / 256;
	return (salida);
}

const int Fixed::fractionalBits = 8;

std::ostream &operator<<(std::ostream &os, const Fixed &obj)
{
	os << obj.toFloat();
	return (os);
}
