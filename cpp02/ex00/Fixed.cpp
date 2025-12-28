#include "Fixed.hpp"

// this -> the address of the current object
// *this -> the actual object at that address

Fixed::Fixed() :fixed_point(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) :fixed_point(other.fixed_point)
{
    std::cout << "Copy constructor called" << std::endl;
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
    std::cout << "getRawBits member function called" << std::endl;
    return(this->fixed_point);
}

void Fixed::setRawBits( int const raw )
{
    this->fixed_point = raw;
}
