/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 01:37:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/20 00:48:59 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "=== 1. KURUCU VE YIKICI SIRALAMASI TESTI ===" << std::endl;
    {
        // Blok içinde oluşturup blok çıkışında destructor sırasını gözlemleyelim
        // Önce ClapTrap, sonra FragTrap kurulmalı; ters sırada yıkılmalı.
        FragTrap frag1("Fraggy");
    }

    std::cout << "\n=== 2. TEMEL SALDIRI VE YETENEK TESTI ===" << std::endl;
    {
        FragTrap frag2("Fragger");

        // FragTrap ClapTrap'in attack fonksiyonunu kullanır (30 hasar vermeli)
        frag2.attack("Hedef Kukla"); 
        frag2.takeDamage(40);         // 100 - 40 = 60 HP kalmalı
        frag2.beRepaired(20);         // 60 + 20 = 80 HP kalmalı (1 enerji harcar)
        frag2.highFivesGuys();        // FragTrap'e özel yüksek beşlik duyurusu
    }

    std::cout << "\n=== 3. KOPYA KURUCU VE ATAMA OPERATÖRÜ TESTI ===" << std::endl;
    {
        FragTrap original("OrijinalFrag");
        original.takeDamage(50); // Canı 50'ye düştü

        std::cout << "\n--- Kopya Kurucu Çağrılıyor ---" << std::endl;
        FragTrap copy(original); // Kopya oluşturuluyor
        copy.highFivesGuys();

        std::cout << "\n--- Atama Operatörü (operator=) Çağrılıyor ---" << std::endl;
        FragTrap assigned("Geçici");
        assigned = original;
        assigned.highFivesGuys();
    }

    std::cout << "\n=== 4. ENERJİ VE CAN BİTME DURUMU TESTİ ===" << std::endl;
    {
        FragTrap deadFrag("BitikFrag");
        
        // Robotu "öldürelim"
        deadFrag.takeDamage(100);
        
        // Ölü robot eylem yapamamalı
        deadFrag.attack("Hedef");
        deadFrag.beRepaired(20);
    }

    std::cout << "\n=== TESTLER TAMAMLANDI ===" << std::endl;
    return 0;
}