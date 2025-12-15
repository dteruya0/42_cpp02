/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dteruya <dteruya@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 18:18:12 by dteruya           #+#    #+#             */
/*   Updated: 2025/10/31 15:48:21 by dteruya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>


class Fixed
{
	private:
		int fixedPoint;
		static const int rawBits;

	public:
		Fixed(void);
		Fixed(const Fixed& other);
		Fixed& operator=(const Fixed& other);
		~Fixed(void);
		Fixed(int const value);
		Fixed(float const value);
		float toFloat(void) const;
		int toInt(void) const;
		void setFixedPoint(int value);
		int	getFixedPoint(void) const;
};

std::ostream& operator<<(std::ostream &outstream, Fixed const &parameter);

#endif