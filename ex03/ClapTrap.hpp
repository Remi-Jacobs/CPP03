/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 01:59:52 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/24 18:39:06 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class ClapTrap
{
protected:
	std::string	Name;
	int			Hitpoints;
	int			Energy_points;
	int			Attack_damage;

public:
	ClapTrap();
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap &copy);
	virtual ~ClapTrap();
	ClapTrap &operator=(const ClapTrap &copy);

	virtual void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);
	void setHitpoints(int hitpoints);
	void setEnergy_points(int energy_points);
	void setAttack_damage(int attack_damage);
	void setName(std::string name);
	int getHitpoints() const;
	int getEnergy_points()const;
	int getAttack_damage()const;
	virtual std::string getName()const;
};

#endif