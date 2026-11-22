/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:43:27 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/19 20:05:15 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ClapTrap.hpp"
#include<iostream>
#include<string>
ClapTrap::ClapTrap()
{
	this->_AttackDamage = 0;
	this->_Energypoints = 10;
	this->_Hitpoints = 10;
	this->_Name = "";
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
	this->_AttackDamage = 0;
	this->_Energypoints = 10;
	this->_Hitpoints = 10;
	this->_Name = name;
	std::cout << "ClapTrap " << name << " constructed" << std::endl;
}
ClapTrap::ClapTrap(const ClapTrap &object)
{
	*this = object;
	std::cout << "ClapTrap copy constructor called" << std::endl;
}
ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->_Name << " destructed" << std::endl;
}
ClapTrap& ClapTrap::operator=(const ClapTrap& copy)
{
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if(this != &copy)
	{	
		this->_AttackDamage = copy._AttackDamage;
		this->_Energypoints = copy._Energypoints;
		this->_Hitpoints = copy._Hitpoints;
		this->_Name = copy._Name;
	}
	return (*this);
}
void ClapTrap::attack(const std::string& target)
{
	if (this->_Hitpoints > 0 && this->_Energypoints > 0)
	{
		
		this->_Energypoints--;
		std::cout << "ClapTrap " << this->_Name << " attacks " 
			<< target << " causing " << this->_AttackDamage << " points of damage " 
			<< "new energypoints:" << this->_Energypoints << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << this->_Name 
			<< " cannot attack: no energy or hit points left!" << std::endl;
	}
}
void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_Hitpoints > 0 && this->_Energypoints > 0)
	{	
		this->_Hitpoints -= amount;
		std::cout << "ClapTrap " << this->_Name << " takes " 
			<< amount << " points of damage " << "new hitpoints:" 
			<< this->_Hitpoints << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << this->_Name 
			<< " is already out of hit points! " << "hitpoints:" 
			<< this->_Hitpoints << std::endl;
	}
}
void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_Hitpoints > 0 && this->_Energypoints > 0)
	{
		this->_Hitpoints += amount;
		this->_Energypoints--;
		std::cout << this->_Name << " repairs it self, getting " << amount 
			<< " hit points back" << "new hitpoints:"
			<< this->_Hitpoints << std::endl;
	}
	else
	{	
		std::cout << "ClapTrap " << this->_Name 
			<< " cannot repair itself: no energy or hit points left!" << std::endl;
	}
}