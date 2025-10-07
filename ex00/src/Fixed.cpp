#include "Fixed.hpp"
#include <iostream>

Fixed::Fixed(void) : fixedPointValue(0) // default constructor
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) : fixedPointValue(other.fixedPointValue)
	// copy constructor
{
	std::cout << "Copy constructor called" << std::endl;
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}
Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->fixedPointValue = other.fixedPointValue;
	return (*this);
}
int Fixed::getRawBits(void) const
{
}
void Fixed::setRawBits(int const raw)
{
}