/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 04:00:33 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 16:14:08 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

// ScavTrap::ScavTrap() : ClapTrap(), Name("ScavTrap"), Hitpoints(100), Energy_points(50), Attack_damage(20)
// {
// 	setHitpoints(Hitpoints);
// 	setEnergy_points(Energy_points);
// 	setAttack_damage(Attack_damage);
// 	std::cout << "ScavTrap default constructor called" << std::endl;
// }

// ScavTrap::ScavTrap(std::string name) : ClapTrap(name) , Name(name), Hitpoints(100), Energy_points(50), Attack_damage(20)
// {
// 	setHitpoints(Hitpoints);
// 	setEnergy_points(Energy_points);
// 	setAttack_damage(Attack_damage);
	
// 	std::cout << "ScavTrap parameter constructor called" << std::endl;
// }

// ScavTrap::ScavTrap(const ScavTrap &copy)
// {
// 	std::cout << "ScavTrap copy constructor called" << std::endl;
// 	*this = copy;
// }

// ScavTrap::~ScavTrap()
// {
// 	std::cout << "ScavTrap destructor called" << std::endl;
// }

// ScavTrap &ScavTrap::operator=(const ScavTrap &copy)
// {
// 	std::cout << "ScavTrap assigment operator called" << std::endl;
// 	this->Name = copy.Name;
// 	this->Hitpoints = copy.Hitpoints;
// 	this->Energy_points = copy.Energy_points;
// 	this->Attack_damage = copy.Attack_damage;
// 	return (*this);
// }
// void ScavTrap::attack(const std::string& target)
// {
	// 	std::cout << "ScavTrap " << this->Name << " attacks " << target << " causing " << this->Attack_damage << " points of damage!" << std::endl;
	// }
	
	// void ScavTrap::takeDamage(unsigned int amount)
	// {
		// 	std::cout << "ScavTrap " << this->Name << " takes " << amount << " points of damage!" << std::endl;
		// }
		
// void ScavTrap::beRepaired(unsigned int amount)
// {
	// 	std::cout << "ScavTrap " << this->Name << " is repaired for " << amount << " points!" << std::endl;
	// }
			
// void ScavTrap::guardGate()
// {
// 	std::cout << "ScavTrap "  << " has entered in Gate keeper mode" << std::endl;
// }
			
//************************************************************************************************************************/
ScavTrap::ScavTrap() : ClapTrap("Default ScavTrap")
{
    setHitpoints(100);
    setEnergy_points(50);
    setAttack_damage(20);
    std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    setHitpoints(100);
    setEnergy_points(50);
    setAttack_damage(20);
    std::cout << "ScavTrap " << name << " constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &copy) : ClapTrap(copy)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
    *this = copy;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &copy)
{
    std::cout << "ScavTrap assignment operator called" << std::endl;
    if (this != &copy)
    {
        this->setHitpoints(copy.getHitpoints());
        this->setEnergy_points(copy.getEnergy_points());
        this->setAttack_damage(copy.getAttack_damage());
        this->setName(copy.getName());
    }
    return *this;
}

void ScavTrap::attack(const std::string& target)
{
    if(this -> Energy_points == 0)
	{
		std::cout << "ScavTrap " << getName() << " is out of energy!" << std::endl;
		return;
	}
	if(this -> Hitpoints == 0)
	{
		std::cout << "ScavTrap " << getName() << " is out of hitpoints!" << std::endl;
		return;
	}
	std::cout << "ScavTrap " << getName() << " attacks " << target << " causing " << getAttack_damage() << " points of damage!" << std::endl;
	this->Energy_points -= 1;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << getName() << " is now in Gatekeeper mode!" << std::endl;
}