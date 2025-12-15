/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dteruya <dteruya@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 15:52:44 by dteruya           #+#    #+#             */
/*   Updated: 2025/10/31 16:01:36 by dteruya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed
{
private:
	int					fixedPoint;
	static const int	rawBits = 8;

public:
	Fixed(void);
	Fixed(const int value);
	Fixed(const float value);
	Fixed(const Fixed &other);
	~Fixed(void);

	Fixed&	operator=(const Fixed &other);

	// Comparação
	bool	operator>(const Fixed &other) const;
	bool	operator<(const Fixed &other) const;
	bool	operator>=(const Fixed &other) const;
	bool	operator<=(const Fixed &other) const;
	bool	operator==(const Fixed &other) const;
	bool	operator!=(const Fixed &other) const;

	// Aritméticos
	Fixed	operator+(const Fixed &other) const;
	Fixed	operator-(const Fixed &other) const;
	Fixed	operator*(const Fixed &other) const;
	Fixed	operator/(const Fixed &other) const;

	// Incremento/Decremento
	Fixed&	operator++(void);	// pré-incremento
	Fixed	operator++(int);	// pós-incremento
	Fixed&	operator--(void);	// pré-decremento
	Fixed	operator--(int);	// pós-decremento

	// Funções min / max
	static Fixed&			min(Fixed &a, Fixed &b);
	static const Fixed&		min(const Fixed &a, const Fixed &b);
	static Fixed&			max(Fixed &a, Fixed &b);
	static const Fixed&		max(const Fixed &a, const Fixed &b);

	float	toFloat(void) const;
	int		toInt(void) const;
	int		getRawBits(void) const;
	void	setRawBits(int const raw);
};

std::ostream& operator<<(std::ostream &out, const Fixed &value);

#endif
