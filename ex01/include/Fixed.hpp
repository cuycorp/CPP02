#ifndef FIXED_HPP
# define FIXED_HPP

# include <cmath>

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
	Fixed &operator=(const Fixed &other);
	// Fixed &operator<<(const Fixed &other);
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat(void) const;
	int toInt(void) const;
};

#endif
