/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 12:16:49 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 17:00:02 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	setHitpoints(100);
	setEnergy_points(100);
	setAttack_damage(30);
	std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	setHitpoints(100);
	setEnergy_points(100);
	setAttack_damage(30);
	std::cout << "FragTrap " << name << " constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
	*this = copy;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &copy)
{

	std::cout << "FragTrap assigment operator called" << std::endl;
	if(this != &copy)
	{
		this->setName(copy.getName());
		this->setHitpoints(copy.getHitpoints());
		this->setEnergy_points(copy.getEnergy_points());
		this->setAttack_damage(copy.getAttack_damage());
	}
	return (*this);
}

void FragTrap::attack(const std::string& target)
{
	if(this -> Energy_points == 0)
	{
		std::cout << "FragTrap " << getName() << " is out of energy!" << std::endl;
		return;
	}
	if(this -> Hitpoints == 0)
	{
		std::cout << "FragTrap " << getName() << " is out of hitpoints!" << std::endl;
		return;
	}
	std::cout << "FragTrap " << getName() << " attacks " << target << " causing " << getAttack_damage() << " points of damage!" << std::endl;
	this->Energy_points -= 1;
}

void FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << getName() << " Can I get a high five? Yeahhhh" << std::endl;
}
