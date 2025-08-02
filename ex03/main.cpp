/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 03:34:29 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 18:39:38 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
 

    // Testing DiamondTrap
    DiamondTrap diamond("diamond");
    // DiamondTrap diamond2(diamond);
    // std::cout << diamond2.getDiamondTrapName() <<std::endl;
    diamond.attack("target1");
    diamond.whoAmI();
    // DiamondTrap diamond3;
    // diamond3 = diamond;
    std::cout << diamond.getName() <<std::endl;
    //to test the virtual function
    ClapTrap *clap = &diamond;
    clap->attack("target4");
    std::cout << clap->getName() <<std::endl;
    // std::cout << std::endl;


    return 0;
}