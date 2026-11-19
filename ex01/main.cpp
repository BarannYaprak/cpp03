/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 01:37:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/18 22:54:23 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "=== 1. KURUCU VE YIKICI SIRALAMASI TESTI ===" << std::endl;
    {
        // Blok içinde oluşturup blok çıkışında destructor sırasını gözlemleyelim
        ScavTrap scav1("Scavvy");
    }

    std::cout << "\n=== 2. TEMEL SALDIRI VE YETENEK TESTI ===" << std::endl;
    {
        ScavTrap scav2("Serena");

        scav2.attack("Düşman Robot"); // ScavTrap'e özel attack (20 hasar vermeli)
        scav2.takeDamage(30);         // 100 - 30 = 70 HP kalmalı
        scav2.beRepaired(15);         // 70 + 15 = 85 HP kalmalı (1 enerji harcar)
        scav2.guardGate();            // Kapı tutucu modu duyurusu
    }

    std::cout << "\n=== 3. KOPYA KURUCU VE ATAMA OPERATÖRÜ TESTI ===" << std::endl;
    {
        ScavTrap original("Orijinal");
        original.takeDamage(40); // Canı 60'a düştü

        std::cout << "\n--- Kopya Kurucu Çağrılıyor ---" << std::endl;
        ScavTrap copy(original); // Kopya oluşturuluyor
        copy.guardGate();

        std::cout << "\n--- Atama Operatörü (operator=) Çağrılıyor ---" << std::endl;
        ScavTrap assigned("Geçici");
        assigned = original;
        assigned.guardGate();
    }

    std::cout << "\n=== 4. ENERJİ VE CAN BİTME DURUMU TESTİ ===" << std::endl;
    {
        ScavTrap deadScav("Halsiz");
        
        // Robotu "öldürelim"
        deadScav.takeDamage(100);
        
        // Ölü robot eylem yapamamalı
        deadScav.attack("Hedef");
        deadScav.beRepaired(20);
    }

    std::cout << "\n=== TESTLER TAMAMLANDI ===" << std::endl;
    return 0;
}