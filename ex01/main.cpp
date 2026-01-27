/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 11:02:06 by jocalder          #+#    #+#             */
/*   Updated: 2026/01/27 11:20:08 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main()
{
	std::cout << "CREATION OF CLAV AND SCAV." << std::endl;
	ClapTrap	clap("First");
	ScavTrap	scav("Second");
	
	std::cout << "ATTACKS" << std::endl;
	clap.attack("Third");
	scav.attack("Third");
	
	std::cout << "DAMAGE" << std::endl;
	clap.takeDamage(5);
	scav.takeDamage(42);
	
	std::cout << "REPAIR" << std::endl;
	clap.beRepaired(3);
	scav.beRepaired(10);
	
	std::cout << "GUARDGATE" << std::endl;
	scav.guardGate();
	
	std::cout << "DEATH TEST" << std::endl;
	clap.takeDamage(50);
	clap.attack("Ghost");
	clap.beRepaired(5);
	
	std::cout << "POLYMORPHISM TEST" << std::endl;
	ClapTrap* ptr = new ScavTrap("PolyScav");
	ptr->attack("Target");
	delete ptr;

	return (0);
}