#include "Fixed.hpp"

// this -> the address of the current object
// *this -> the actual object at that address

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    this->fixed_point = 0;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
    std::cout << "Copy constructor called" << std::endl;
    fixed_point = other.getRawBits();
}

//Replace my current resource with a copy of the other object’s resource
Fixed& Fixed::operator=(const Fixed& other)
{
    if(this != &other) //to avoid self assignment 
        fixed_point = other.getRawBits();
    std::cout << "Copy assignment operator called" << std::endl;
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
	std::cout << "Int constructor called" << std::endl;
	this->fixed_point = num * (1 << fractionalBits);
	// this->fixed_point = num * (1 << fractionalBits);
}

Fixed ::Fixed(const float num)
{
	std::cout << "Float constructor called" << std::endl;
	this->fixed_point = roundf(num * (1 << fractionalBits));
}
float Fixed::toFloat( void ) const
{
	return static_cast<float>(fixed_point) / (1 << fractionalBits);
}

int Fixed::toInt( void ) const
{
	return(fixed_point >> fractionalBits);
}

std::ostream &operator<<(std::ostream &command, const Fixed &fixed) 
{
    //command here is cout
    command << fixed.toInt();
    return command;
}