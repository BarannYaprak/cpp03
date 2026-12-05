/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 01:37:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/05 16:45:26 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "=== KURUCU VE YIKICI SIRALAMASI TESTI ===" << std::endl;
    {
        ScavTrap scav1("Scavvy");
    }
    {
        ScavTrap scav2("Serena");

        scav2.attack("Dusman Robot");
        scav2.takeDamage(30);    
        scav2.beRepaired(15);      
        scav2.guardGate();          
    }

    std::cout << "\n=== KOPYA KURUCU VE ATAMA OPERATORU TESTI ===" << std::endl;
    {
        ScavTrap original("Orijinal");
        original.takeDamage(40);
        std::cout << "\n--- Kopya Kurucu cagriliyor ---" << std::endl;
        ScavTrap copy(original);
        copy.guardGate();

        std::cout << "\n--- Atama Operatörü (operator=) cagriliyor ---" << std::endl;
        ScavTrap assigned("Gecici");
        assigned = original;
        assigned.guardGate();
    }

    std::cout << "\n=== ENERJİ VE CAN BİTME DURUMU TESTİ ===" << std::endl;
    {
        ScavTrap deadScav("Halsiz");
        
        deadScav.takeDamage(100);
        
        deadScav.attack("Hedef");
        deadScav.beRepaired(20);
    }

    std::cout << "\n=== SON ===" << std::endl;
    return 0;
}