/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 21:39:07 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/20 00:54:06 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"FragTrap.hpp"
#include<iostream>
FragTrap::FragTrap(void):ClapTrap()
{
	this->_AttackDamage = 30;
	this->_Energypoints = 100;
	this->_Hitpoints = 100;
	std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(FragTrap& copy):ClapTrap(copy)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name):ClapTrap(name)
{
	this->_AttackDamage = 30;
	this->_Energypoints = 100;
	this->_Hitpoints = 100;
	this->_Name = name;
	std::cout << "FragTrap " << name << " constructed" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& obj)
{
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	if (this != &obj)
		ClapTrap::operator=(obj);
	return(*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->_Name << " destructed" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->_Name <<" is requesting a positive high five!" << std::endl;
}