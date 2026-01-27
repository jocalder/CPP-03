/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 11:50:20 by jocalder          #+#    #+#             */
/*   Updated: 2026/01/27 12:34:10 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main()
{
	std::cout << "CREATION TEST" << std::endl;
	ClapTrap	clap("First");
	ScavTrap	scav("Second");
	FragTrap	frag("Third");
	
	std::cout << "ATTACK TEST" << std::endl;
	clap.attack("Enemy");
	scav.attack("Enemy");
	frag.attack("Enemy");
	
	std::cout << "DAMAGE TEST" << std::endl;
	clap.takeDamage(5);
	scav.takeDamage(20);
	frag.takeDamage(40);

	std::cout << "REPAIR TEST" << std::endl;
	clap.beRepaired(3);
	scav.beRepaired(10);
	frag.beRepaired(20);
	
	std::cout << "SKILLS TEST" << std::endl;
	scav.guardGate();
	frag.highFivesGuys();
	
	std::cout << "DEATH TEST" << std::endl;
	frag.takeDamage(200);
	frag.attack("Ghost");
	frag.beRepaired(20);

	std::cout << "POLYMORPHISM TEST" << std::endl;
	ClapTrap*	a = new ScavTrap("PolyScav");
	ClapTrap*	b = new FragTrap("PolyFrag");

	a->attack("Target Scav");
	b->attack("Target Frag");
	delete a;
	delete b;

	return (0);
}