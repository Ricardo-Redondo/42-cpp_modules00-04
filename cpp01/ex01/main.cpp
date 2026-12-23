/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsao-pay <rsao-pay@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 16:31:59 by rsao-pay          #+#    #+#             */
/*   Updated: 2026/05/28 16:33:46 by rsao-pay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

int main()
{
    Zombie z = Zombie("foo");
    Zombie *horde = zombieHorde(10, "zombie");


    std::cout << "Creating one Zombie\n"; 
    z.announce();
    
    std::cout << "Creating a Zombie horde\n";
    for (int i = 0; i < 10; i++)
        horde[i].announce();

    delete [] horde;
}
