#ifndef FIXED_H
#define FIXED_H
#include <string.h>
#include <iostream>
#include <cmath>

class Fixed
{
	private :
	int fixed_point;
	static const int fractionalBits = 8; //how many bits are used for the fractional part
    // n << _fractionalBits; // same as n * 256

	public :
	Fixed();
	Fixed(const Fixed& other);//copy constructor 
	Fixed& operator=(const Fixed& other); //A copy assignment operator overload.
	Fixed(const int num);
	Fixed(const float num);
	~Fixed();
	float toFloat( void ) const;
	int toInt( void ) const;
	int getRawBits( void ) const;
	void setRawBits( int const raw );

// std::ostream &operator<<(std::ostream &command, const Fixed &fixed);
	bool operator>(const Fixed &other) const;
	bool operator<(const Fixed &other) const;
	bool operator>=(const Fixed &other) const;
	bool operator<=(const Fixed &other) const;
	bool operator==(const Fixed &other) const;
	bool operator!=(const Fixed &other) const;
	Fixed operator+(const Fixed &other) const;
	Fixed operator-(const Fixed &other) const;
	Fixed operator*(const Fixed &other) const;
	Fixed operator/(const Fixed &other) const;
	Fixed &operator++();  // ++a
	Fixed &operator--();  // --a
	Fixed operator++(int);  // a++
	Fixed operator--(int);  // a--
	static Fixed &min(Fixed &a, Fixed &b);
	static Fixed &max(Fixed &a, Fixed &b);
	static const Fixed &min(const Fixed &a, const Fixed &b);
	static const Fixed &max(const Fixed &a, const Fixed &b);
};

std::ostream &operator<<(std::ostream &command, const Fixed &fixed);

#endif
// Static methods are like “class tools” that you can use without creating an object.