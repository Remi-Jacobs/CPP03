/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 20:27:33 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 18:30:13 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"



DiamondTrap::DiamondTrap()
{
    this->Hitpoints = FragTrap::getHitpoints();
    this->Energy_points = ScavTrap::getEnergy_points();
    this->Attack_damage = FragTrap::getAttack_damage();
    std::cout << "DiamondTrap default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name), Name(name)
{
    this->Hitpoints = FragTrap::Hitpoints;
    this->Energy_points = ScavTrap::Energy_points;
    this->Attack_damage = FragTrap::Attack_damage;
    std::cout << "DiamondTrap " << getName() << " constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &copy) : ClapTrap(copy.Name + "_clap_name"), ScavTrap(copy.Name), FragTrap(copy.Name)
{
    std::cout << "DiamondTrap copy constructor called" << std::endl;
    this->Name = copy.Name;
    this->Hitpoints = copy.Hitpoints;
    this->Energy_points = copy.Energy_points;
    this->Attack_damage = copy.Attack_damage;
    // *this = copy;
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap destructor called" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &copy) 
{
    std::cout << "DiamondTrap assignment operator called" << std::endl;
    if (this != &copy)
    {
        // ClapTrap::operator=(copy);
        // FragTrap::operator=(copy);
        // ScavTrap::operator=(copy);
        this->Hitpoints = copy.Hitpoints;
        this->Energy_points = copy.Energy_points;
        this->Attack_damage = copy.Attack_damage;
        this->Name = copy.Name;
    }
    return *this;
}

void DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name: " << getName() << ", ClapTrap name: " << ClapTrap::getName() << std::endl;
}

std::string DiamondTrap::getName()const
{
    return this->Name;
}
