#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed
{
  private:
	  int fixedPointValue;
	  static const int fractionalBits = 8;

  public:
	  Fixed(void);               // default constructor
	  Fixed(const Fixed &other); // copy constructor
	  ~Fixed(void);
	  Fixed &operator=(const Fixed &other);
	  int getRawBits(void) const;
	  void setRawBits(int const raw);
};

#endif
