/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 18:17:54 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 13:11:17 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : Name(name), Hitpoints(10), Energy_points(10), Attack_damage(0)
{
	std::cout << "ClapTrap " << getName() << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	*this = copy;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap destructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &copy)
{
	std::cout << "ClapTrap assigment operator called" << std::endl;
	this->Name = copy.Name;
	this->Hitpoints = copy.Hitpoints;
	this->Energy_points = copy.Energy_points;
	this->Attack_damage = copy.Attack_damage;
	return (*this);
}

void ClapTrap::attack(const std::string& target)
{
	if(this -> Energy_points == 0)
	{
		std::cout << "ClapTrap " << getName() << " is out of energy!" << std::endl;
		return;
	}
	if(this -> Hitpoints == 0)
	{
		std::cout << "ClapTrap " << getName() << " is out of hitpoints!" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << getName() << " attacks " << target << " causing " << getAttack_damage() << " points of damage!" << std::endl;
	this->Energy_points -= 1;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << getName() << " takes " << amount << " points of damage!" << std::endl;
	this -> Hitpoints -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if(this -> Energy_points == 0)
	{
		std::cout << "ClapTrap " << getName() << " is out of energy!" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << getName() << " is repaired for " << amount << " points!" << std::endl;
	this -> Hitpoints += amount;
	this -> Energy_points -= 1;
}

void ClapTrap::setName(std::string name)
{
	std::cout << "ClapTrap " << getName() << " is now called " << name << std::endl;
	this->Name = name;
}

void ClapTrap::setHitpoints(int hitpoints)
{
	this->Hitpoints = hitpoints;
}

void ClapTrap::setEnergy_points(int energy_points)
{
	this->Energy_points = energy_points;
}

void ClapTrap::setAttack_damage(int attack_damage)
{
	this->Attack_damage = attack_damage;
}

int ClapTrap::getHitpoints() const
{
	return  this->Hitpoints;
}

int ClapTrap::getEnergy_points()const
{
	return this->Energy_points;
}

int ClapTrap::getAttack_damage()const
{
	return this->Attack_damage;
}

std::string ClapTrap::getName()const
{
	return this->Name;
}