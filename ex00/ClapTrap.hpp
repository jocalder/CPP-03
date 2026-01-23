/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:04:46 by jocalder          #+#    #+#             */
/*   Updated: 2026/01/22 12:17:09 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class   ClapTrap
{
    private:
		std::stringname	name;
		int				hitPoints;
		int				energyPoints;
		int				attackDamage;
    public:
        ClapTrap();
		ClapTrap(const )
        ~ClapTrap();
        
        void    attack(const std::string& target);
        void    takeDamage(unsigned int amount);
        void    beRapaired(unsigned int amount);
};

#endif