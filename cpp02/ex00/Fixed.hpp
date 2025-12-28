#ifndef FIXED_H
#define FIXED_H
#include <string.h>
#include <iostream>

class Fixed
{
private :
	int fixed_point;
	static const int fractionalBits = 8;
	
public :
	Fixed();
	Fixed(const Fixed& other);//copy constructor 
	Fixed& operator= (const Fixed& other); //A copy assignment operator overload.
	~Fixed();
	int getRawBits( void ) const;
	void setRawBits( int const raw );
};

#endif