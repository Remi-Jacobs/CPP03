/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 03:34:29 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 17:01:28 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main()
{
 

    // Testing fragTrap
    FragTrap frag("fragvy");
    frag.attack("target2");
    frag.takeDamage(10);
    frag.beRepaired(5);
    frag.highFivesGuys();
    //to test the virtual function
    ClapTrap *clap = &frag;
    clap->attack("target3");

    // std::cout << std::endl;

    // Testing copy constructor and assignment operator
    // fragTrap fragCopy(frag);
    // fragCopy.attack("target3");

    // fragTrap fragAssign;
    // fragAssign = frag;
    // fragAssign.attack("target4");

    return 0;
}