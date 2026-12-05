/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 01:37:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/05 17:07:40 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "===  KURUCU VE YIKICI SIRALAMASI TESTI ===" << std::endl;
    {
        FragTrap frag1("Fraggy");
    }

    std::cout << "\n===  TEMEL SALDIRI VE YETENEK TESTI ===" << std::endl;
    {
        FragTrap frag2("Fragger");

        frag2.attack("Hedef Kukla"); 
        frag2.takeDamage(40);
        frag2.beRepaired(20);
        frag2.highFivesGuys();
    }

    std::cout << "\n===  KOPYA KURUCU VE ATAMA OPERATÖRÜ TESTI ===" << std::endl;
    {
        FragTrap original("OrijinalFrag");
        original.takeDamage(50);

        std::cout << "\n--- Kopya Kurucu Çağriliyor ---" << std::endl;
        FragTrap copy(original);
        copy.highFivesGuys();

        std::cout << "\n--- Atama Operatörü (operator=) Çağriliyor ---" << std::endl;
        FragTrap assigned("Geçici");
        assigned = original;
        assigned.highFivesGuys();
    }

    std::cout << "\n=== 4. ENERJİ VE CAN BİTME DURUMU TESTİ ===" << std::endl;
    {
        FragTrap deadFrag("BitikFrag");
        
        deadFrag.takeDamage(100);
        deadFrag.attack("Hedef");
        deadFrag.beRepaired(20);
    }

    std::cout << "\n=== Son ===" << std::endl;
    return 0;
}