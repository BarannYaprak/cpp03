/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 01:37:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/18 01:41:11 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>
int main(void)
{
    std::cout << "========================================" << std::endl;
    std::cout << "  1. TEST: Kurucular ve Temel Eylemler  " << std::endl;
    std::cout << "========================================" << std::endl;
    ClapTrap clapA("Clappy");
    ClapTrap clapB("Trappy");

    std::cout << "\n----------------------------------------" << std::endl;
    clapA.attack("Trappy");
    clapB.takeDamage(0);
    clapB.beRepaired(5);

    std::cout << "\n========================================" << std::endl;
    std::cout << "  2. TEST: Canın 0'a Düşmesi (Nakavt)  " << std::endl;
    std::cout << "========================================" << std::endl;
    clapB.takeDamage(15);
    
    clapB.attack("Clappy");
    clapB.beRepaired(10);

    std::cout << "\n========================================" << std::endl;
    std::cout << "  3. TEST: Enerjinin Bitmesi            " << std::endl;
    std::cout << "========================================" << std::endl;
    for (int i = 0; i < 9; i++)
    {
        clapA.attack("DummyTarget");
    }

    clapA.attack("DummyTarget");
    clapA.beRepaired(5);

    std::cout << "\n========================================" << std::endl;
    std::cout << "  4. TEST: Ortodoks Kanonik Form        " << std::endl;
    std::cout << "========================================" << std::endl;
    ClapTrap original("Original");
    ClapTrap copyConstructed(original);
    ClapTrap assigned;
    assigned = original;

    std::cout << "\n========================================" << std::endl;
    std::cout << "  PROGRAM SONU: Yıkıcılar Çağrılıyor    " << std::endl;
    std::cout << "========================================" << std::endl;

    return 0;
}