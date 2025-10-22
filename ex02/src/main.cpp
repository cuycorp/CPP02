#include "Fixed.hpp"
#include <cmath>
#include <iostream>

int	main(void)
{
	/*
	{
		Fixed	result;
		Fixed a;
		std::cout << "=== Pre-increment chaining test ===" << std::endl;
		Fixed a(2); // initial value 2
		std::cout << "Original a: " << a << std::endl;
		// Chain pre-increment
		result = ++(++a);
		std::cout << "After ++(++a), a: " << a << std::endl;
		std::cout << "Result of ++(++a): " << result << std::endl;
		std::cout << "\n=== Post-increment test ===" << std::endl;
		Fixed b(2);
		std::cout << "Original b: " << b << std::endl;
		Fixed postResult = b++; // post-increment
		std::cout << "After b++, b: " << b << std::endl;
		std::cout << "Result of b++: " << postResult << std::endl;
		std::cout << "\n=== Pre-increment single test ===" << std::endl;
		Fixed c(2);
		std::cout << "c before ++c: " << c << std::endl;
		std::cout << "++c: " << ++c << std::endl;
		std::cout << "c after ++c: " << c << std::endl;
		std::cout << "\n=== Post-increment single test ===" << std::endl;
		Fixed d(2);
		std::cout << "d before d++: " << d << std::endl;
		std::cout << "d++: " << d++ << std::endl;
		std::cout << "d after d++: " << d << std::endl;
		return (0);
	}
	*/
	{
		Fixed a;
		Fixed const b(Fixed(5.05f) * Fixed(2));
		Fixed const c(5.05f);
		Fixed const d(2);
		Fixed zero(0);
		std::cout << d / zero << std::endl;
		Fixed testIncrement(2);
		std::cout << "testing increment " << ++(++testIncrement) << std::endl;
		if (c > d)
			std::cout << "c is greater than c" << std::endl;
		std::cout << a << std::endl;                // 0
		std::cout << ++a << std::endl;              // 1
		std::cout << a << std::endl;                // 2
		std::cout << a++ << std::endl;              // 3
		std::cout << a << std::endl;                // 4
		std::cout << b << std::endl;                // 5
		std::cout << c * d << std::endl;            // 5
		std::cout << Fixed::max(a, b) << std::endl; // 6
		return (0);
	}
}

/*
Check Canonical Form
Note and check border cases

No|  EXPECTED  |  OBTAINED  | OBSERVATION                                |
--------------------------------------------------------------------------
0 | 0          | 0          | ok                                         |
1 | 0.00390625 | 1          | ok, pre increment 							|
2 | 0.00390625 | 0.00390625 | ok                                         |
3 | 0.00390625 | 0          | ok, expected due to post increment         |
4 |  0.0078125 | 0          | ok, result of post increment               |
5 |    10.1016 | 662016     | ok											|
6 |    10.1016 | not yet    | ok							               |



*/
