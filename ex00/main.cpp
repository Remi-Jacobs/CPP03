/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 03:34:29 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 13:28:03 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	ClapTrap claptrap("Claptrap");
	ClapTrap claptrap2(claptrap);
	ClapTrap claptrap3 = claptrap;

	claptrap.attack("target");
	claptrap.takeDamage(5);
	claptrap.beRepaired(5);
	return (0);
}

// int main()
// {
	
// 	ClapTrap claptrap2;
// 	ClapTrap claptrap("ClapDaddy");
// 	claptrap2.setName("ClapMommy");
// 	claptrap2.setHitpoints(10);
// 	claptrap2.setEnergy_points(10);
// 	claptrap2.setAttack_damage(0);
// 	ClapTrap claptrap3 = claptrap;

// 	claptrap2.attack("Odumodu");
// 	claptrap2.takeDamage(5);
// 	std::cout <<claptrap2.getName() <<" is now at: "<< claptrap2.getHitpoints() << std::endl;
// 	claptrap.attack("target");
// 	claptrap.takeDamage(5);
// 	claptrap.beRepaired(5);
// 	claptrap3.attack("SeyiVibes");
// 	return (0);
// }