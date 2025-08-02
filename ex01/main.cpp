/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 03:34:29 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 16:43:23 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

// int main()
// {
// 	ScavTrap scavtrap("Scavtrap");
// 	ScavTrap scavtrap2(scavtrap);
// 	ScavTrap scavtrap3 = scavtrap;

// 	scavtrap.attack("target");
// 	scavtrap.takeDamage(5);
// 	scavtrap.beRepaired(5);
// 	scavtrap.guardGate();
// 	return (0);
// }

int main()
{
    // Testing ClapTrap
    // ClapTrap clap("Clappy");
    // clap.attack("target1");
    // clap.takeDamage(5);
    // clap.beRepaired(3);

    // std::cout << std::endl;

    // Testing ScavTrap
    ScavTrap scav("Scavvy");
    scav.attack("target2");
    scav.takeDamage(10);
    std::cout << "Hitpoints: " << scav.getHitpoints() << std::endl;
    scav.beRepaired(5);
    std::cout << "Hitpoints: " << scav.getHitpoints() << std::endl;
    scav.guardGate();
    //to test the virtual function
    ClapTrap *clap = &scav;
    clap->attack("target3");
    std::cout << std::endl;

    // Testing copy constructor and assignment operator
    // ScavTrap scavCopy(scav);
    // scavCopy.attack("target3");

    // ScavTrap scavAssign;
    // scavAssign = scav;
    // scavAssign.attack("target4");

    return 0;
}