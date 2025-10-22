#ifndef FIXED_HPP
# define FIXED_HPP

# include <cmath>
# include <iostream>

class Fixed
{
  private:
	int fixedPointValue;
	static const int fractionalBits;

  public:
	Fixed(void);               // default constructor
	Fixed(const Fixed &other); // copy constructor
	Fixed(const int number);   // constructor that takes int
	Fixed(const float number); // constructor that takes a float
	~Fixed(void);
	//Overload operators 
	Fixed &operator = (const Fixed &other);

	// Comparison operators
	bool operator > (const Fixed &other) const;
	bool operator < (const Fixed &other) const;
	bool operator >= (const Fixed &other) const;
	bool operator <= (const Fixed &other) const;
	bool operator == (const Fixed &other) const;
	bool operator != (const Fixed &other) const;
	// Arithmetic operators
	Fixed operator + (const Fixed &other) const;
	Fixed operator - (const Fixed &other) const;
	Fixed operator * (const Fixed &other) const;
	Fixed operator / (const Fixed &other) const;
	// Increment and decrement operators
	Fixed& operator ++ (void); 
	//pre, reference so that it does not create copy unnecesarily
	Fixed operator ++ (int); // post
	Fixed& operator -- (void); // pre
	Fixed operator -- (int); // post

	// Other class methods
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat(void) const;
	int toInt(void) const;

	// min and max 
	static Fixed& min(Fixed &other, Fixed &another);
	static const Fixed& min(const Fixed &other, const Fixed &another);
	static Fixed& max(Fixed &other, Fixed &another);
	static const Fixed& max(const Fixed &other, const Fixed &another);
};

// Fixed &operator<<(std::ostream& parameterCout);
std::ostream &operator<<(std::ostream &os, const Fixed &obj);

#endif
