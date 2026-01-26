/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:04:31 by jocalder          #+#    #+#             */
/*   Updated: 2026/01/26 09:41:42 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main()
{
	ClapTrap	clap("John");

	clap.attack("Enemy");
	clap.takeDamage(3);
	clap.beRapaired(5);
	
	clap.attack("Boss");
	clap.takeDamage(20);
	clap.attack("Ghost");
	clap.beRapaired(8);

	return (0);
}