#include "Fixed.hpp"

// this -> the address of the current object
// *this -> the actual object at that address

Fixed::Fixed()
{
    // std::cout << "Default constructor called" << std::endl;
    this->fixed_point = 0;
}

Fixed::~Fixed()
{
    // std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
    // std::cout << "Copy constructor called" << std::endl;
    fixed_point = other.getRawBits();
}

//Replace my current resource with a copy of the other object’s resource
Fixed& Fixed::operator=(const Fixed& other)
{
    if(this != &other) //to avoid self assignment 
        fixed_point = other.getRawBits();
    // std::cout << "Copy assignment operator called" << std::endl;
    return (*this);
}

int Fixed::getRawBits( void ) const
{
    // std::cout << "getRawBits member function called" << std::endl;
    return(this->fixed_point);
}

void Fixed::setRawBits( int const raw )
{
    this->fixed_point = raw;
}

Fixed::Fixed(const int num)
{
	// std::cout << "Int constructor called" << std::endl;
	this->fixed_point = num * (1 << fractionalBits);
	// this->fixed_point = num * (1 << fractionalBits);
}

Fixed ::Fixed(const float num)
{
	// std::cout << "Float constructor called" << std::endl;
	this->fixed_point = static_cast<int>(roundf(num * static_cast<float>(1 << fractionalBits)));
}

float Fixed::toFloat( void ) const
{
	return (fixed_point / (1.0f * (1 << fractionalBits)));

	// return (static_cast<float>(fixed_point) / (1 << fractionalBits));
}

int Fixed::toInt( void ) const
{
	// return(fixed_point >> fractionalBits);
	return (fixed_point / (1 << fractionalBits));//256

}

std::ostream &operator<<(std::ostream &command, const Fixed &fixed) 
{
    //command here is cout
    command << fixed.toFloat();
    return command;
}

// ---------comparison operators-------------
bool Fixed::operator>(const Fixed &other) const
{
	return (this-> fixed_point > other.fixed_point);
}

bool Fixed::operator<(const Fixed &other) const
{
	return (this-> fixed_point < other.fixed_point);
}

bool Fixed::operator>=(const Fixed &other) const
{
	return (this-> fixed_point >= other.fixed_point);
}

bool Fixed::operator<=(const Fixed &other) const
{
	return (this-> fixed_point <= other.fixed_point);
}

bool Fixed::operator==(const Fixed &other) const
{
	return (this-> fixed_point == other.fixed_point);
}

bool Fixed::operator!=(const Fixed &other) const
{
	return (this-> fixed_point != other.fixed_point);
}

//---------Arithmetic operators-------------
Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed sum;
	sum.fixed_point = (this-> fixed_point + other.fixed_point);
	return(sum);
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed sum;
	sum.fixed_point = (this-> fixed_point - other.fixed_point);
	return(sum);
}

Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed sum;
	sum.fixed_point = ((int)((long long)this-> fixed_point * (long long)other.fixed_point >> fractionalBits));
	return(sum);
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed sum;
	sum.fixed_point = ((long long)this->fixed_point << fractionalBits) / (long long)other.fixed_point;//<<fraction is to survive the fractions of lost 
	return(sum);
}

//----------- increment/decrement-----------//

Fixed& Fixed::operator++()  // ++a
{
	this->fixed_point+=1;
	return(*this);
}

Fixed& Fixed::operator--()  // --a
{
	this->fixed_point-=1;
	return(*this);
}

Fixed Fixed::operator++(int)  // a++
{
	Fixed tmp = *this;
	this->fixed_point+=1;
	return(tmp);
}

Fixed Fixed::operator--(int)  // a--
{
	Fixed tmp = *this;
	this->fixed_point-=1;
	return (tmp);
}

//-----------min/max-------------//
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}