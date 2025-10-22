#include "Fixed.hpp"
#include <cmath>
#include <iostream>

int	main(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));
	Fixed const c(5.05f);
	Fixed const d(2);

	if (c > d) 
		std::cout << "c is greater than c" << std::endl;
	std::cout << a << std::endl; //0
	std::cout << ++a << std::endl; //1
	std::cout << a << std::endl; //2
	std::cout << a++ << std::endl; //3
	std::cout << a << std::endl; //4
	std::cout << b << std::endl; //5
	std::cout << c * d << std::endl; //5
	std::cout << Fixed::max(a, b) << std::endl; //6

	return (0);
}

/*
Check Canonical Form
Note and check border cases

No|  EXPECTED  |  OBTAINED  | OBSERVATION                                |
--------------------------------------------------------------------------
0 | 0          | 0          | ok                                         |
1 | 0.00390625 | 1          | ok									     | 
2 | 0.00390625 | 0.00390625 | ok                                         |
3 | 0.00390625 | 0          | ok, expected due to post increment         |
4 |  0.0078125 | 0          | Im confused about this result, expecting 1 |
5 |    10.1016 | 662016     | ok									     |
6 |    10.1016 | not yet    | ok					                     |



*/

