/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:13:07 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/18 23:37:34 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ScavTrap.hpp"
#include<iostream>
ScavTrap::ScavTrap(void): ClapTrap()
{
	this->_Hitpoints = 100;
	this->_Energypoints = 50;
	this->_AttackDamage = 20;
	std::cout << "ScavTrap default constructor called" << std::endl;
}
ScavTrap::ScavTrap(const ScavTrap &obj):ClapTrap(obj)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
}
ScavTrap::ScavTrap(std::string name): ClapTrap(name)
{
	this->_Hitpoints = 100;
	this->_Energypoints = 50;
	this->_AttackDamage = 20;
	this->_Name = name;
	std::cout << "ScavTrap " << name << " constructed" << std::endl;
}
ScavTrap& ScavTrap::operator=(const ScavTrap& copy)
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	if (this != &copy)
		ClapTrap::operator=(copy);
	return (*this);
}
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << this->_Name << " destructed" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->_Hitpoints > 0 && this->_Energypoints > 0)
	{
		
		std::cout << "ScavTrap " << this->_Name << " attacks " 
			<< target << ", causing " << this->_AttackDamage << " points of damage! " << std::endl;
		this->_Energypoints--;
	}
	else
	{
		std::cout << "ScavTrap " << this->_Name 
			<< " cannot attack: no energy or hit points left!" << std::endl;
	}
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->_Name << " is now in Gatekeeper mode!" << std::endl;
}