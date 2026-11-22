/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 21:39:12 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/19 22:41:27 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ClapTrap.hpp"

class FragTrap: public ClapTrap
{
	private:
		
	public:
		FragTrap();
		FragTrap(FragTrap& copy);
		FragTrap(std::string name);
		FragTrap& operator=(const FragTrap& obj);
		~FragTrap();
		void highFivesGuys(void);
};