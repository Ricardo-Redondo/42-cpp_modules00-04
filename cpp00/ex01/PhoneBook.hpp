/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsao-pay <rsao-pay@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 00:59:28 by rsao-pay          #+#    #+#             */
/*   Updated: 2026/10/30 21:43:23 by rsao-pay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef PHONEBOOK_H
# define PHONEBOOK_H

# include "Contact.hpp"
# include <iomanip>
# include <unistd.h>
#include <cctype>

class PhoneBook {
    public:
        PhoneBook();
        ~PhoneBook();
    
        void add();
        void search();
        void exit();
        void run();

    private:
        Contact _contacts[8];
        int _contacts_added;
        bool _eof;
        std::string _clear;

        std::string _read_cin(const std::string &msg, const std::string *expected, int count);
        void _print_list();
        void _print_contact(int index) const;
        void _store(const Contact &contact);
        const Contact &_search(int index) const;
        void _exit();
};

#endif
