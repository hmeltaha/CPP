#include <iostream>
#include "Fixed.hpp"


int main( void ) 
{
Fixed a;
Fixed const b =( Fixed( 5.05f ) * Fixed( 2 ) );
std::cout << a << std::endl;
std::cout << ++a << std::endl;
std::cout << a << std::endl;
std::cout << a++ << std::endl;
std::cout << a << std::endl;
std::cout << b << std::endl;
std::cout << Fixed::max( a, b ) << std::endl;
return 0;
}
// int main() {
//     Fixed a(10);        // integer constructor
//     Fixed b(3.5f);      // float constructor
//     Fixed c(10);
//     Fixed d(7.25f);

//     // --- Comparison ---
//     std::cout << "a > b: " << (a > b) << std::endl;
//     std::cout << "a < b: " << (a < b) << std::endl;
//     std::cout << "a >= c: " << (a >= c) << std::endl;
//     std::cout << "b <= d: " << (b <= d) << std::endl;
//     std::cout << "a == c: " << (a == c) << std::endl;
//     std::cout << "a != b: " << (a != b) << std::endl;

//     // --- Arithmetic ---
//     Fixed sum = a + b;
//     Fixed diff = a - b;
//     Fixed prod = a * b;
//     Fixed quot = a / b;

//     std::cout << "a + b = " << sum << std::endl;
//     std::cout << "a - b = " << diff << std::endl;
//     std::cout << "a * b = " << prod << std::endl;
//     std::cout << "a / b = " << quot << std::endl;

//     // --- Increment / Decrement ---
//     Fixed e(5);
//     std::cout << "e = " << e << std::endl;
//     std::cout << "++e = " << ++e << std::endl;  // pre-increment
//     std::cout << "e++ = " << e++ << std::endl;  // post-increment
//     std::cout << "e = " << e << std::endl;
//     std::cout << "--e = " << --e << std::endl;  // pre-decrement
//     std::cout << "e-- = " << e-- << std::endl;  // post-decrement
//     std::cout << "e = " << e << std::endl;

//     // --- Static min / max ---
//     std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl;
//     std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl;

//     const Fixed f1(2.5f);
//     const Fixed f2(7.75f);
//     std::cout << "min(f1, f2) = " << Fixed::min(f1, f2) << std::endl;
//     std::cout << "max(f1, f2) = " << Fixed::max(f1, f2) << std::endl;

//     return 0;
// }
