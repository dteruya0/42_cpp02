/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dteruya <dteruya@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 18:18:16 by dteruya           #+#    #+#             */
/*   Updated: 2025/10/31 15:49:21 by dteruya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::rawBits = 8;

Fixed::Fixed(void)
{
	fixedPoint = 0;
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
	*this = other;
	std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->fixedPoint = other.getFixedPoint();
	return *this;
}

Fixed::~Fixed(void)
{
	std::cout<< "Destructor called" << std::endl;
}

Fixed::Fixed(int const value)
{
	fixedPoint = value << rawBits;
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float const value)
{
	fixedPoint = roundf(value * (1 << rawBits));
	std::cout << "Float constructor called" << std::endl;
}

float Fixed::toFloat(void) const
{
	const float scalingFactor = 256.0f;
	float floatValue = 0;
	float result = 0;

	floatValue = static_cast<float>(this->fixedPoint);
	result = (floatValue / scalingFactor);
	return result;
}

int Fixed::toInt(void) const
{
	int	result;

	result = fixedPoint >> rawBits;
	return result;
}

void Fixed::setFixedPoint(int value)
{
	this->fixedPoint = value;
}

int	Fixed::getFixedPoint(void) const
{
	return(this->fixedPoint);
}

std::ostream& operator<<(std::ostream &outstream, Fixed const &parameter)
{
	outstream << parameter.toFloat();
	return outstream;
}
