/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsao-pay <rsao-pay@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 00:59:22 by rsao-pay          #+#    #+#             */
/*   Updated: 2026/10/30 21:59:41 by rsao-pay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
#include <cstdlib>

PhoneBook::PhoneBook(): _contacts_added(0), _eof(false), _clear("\033[2J\033[H")
{
    return ;
}

PhoneBook::~PhoneBook() { return ; }

static bool validate_pn(std::string pn)
{
    if (pn.length() == 9) {
        for (size_t i = 0; i < pn.length(); i++) {
            if (!std::isdigit(pn[i]))
                return (false);
        }
        return (true);
    }
    else if (pn.length() == 14) {
        if (pn[0] != '+' || pn[4] != ' ')
            return (false);
        for (size_t i = 5; i < pn.length(); i++) {
            if (!std::isdigit(pn[i]))
                return (false);
        }
        return (true);
    }
    return (false);
}

void PhoneBook::add()
{
    const std::string params[5] = {
        "Enter first name: ",
        "Enter last name: ",
        "Enter nickname: ",
        "Enter phone number: ",
        "Enter darkest secret: "
    };
    std::string fields[5];

    std::cout << this->_clear << std::endl;
    for (int i = 0; i < 5; i++) {
        while (fields[i].empty()) {
            fields[i] = this->_read_cin(params[i], NULL, 0);
            if (i == 3)
                while(true)
                    if (!validate_pn(fields[3]))
                        fields[i] = this->_read_cin(params[i], NULL, 0);
            if (this->_eof)
                return ;
        }
    }

    Contact contact;
    contact.set_first_name(fields[0]);
    contact.set_last_name(fields[1]);
    contact.set_nickname(fields[2]);
    contact.set_phone_number(fields[3]);
    contact.set_darkest_secret(fields[4]);
    this->_store(contact);
}

void PhoneBook::search()
{
    this->_print_list();
    return ;
}

void PhoneBook::exit()
{
    this->_exit();
}

static std::string truncate(const std::string &s)
{
    if (s.length() > 10)
        return s.substr(0, 9) + ".";
    return s;
}

static std::string trim(const std::string &s)
{
    const std::string ws = " \t\n\r\f\v";

    std::string::size_type start = s.find_first_not_of(ws);
    if (start == std::string::npos)
        return "";

    std::string::size_type end = s.find_last_not_of(ws);
    return s.substr(start, end - start + 1);
}

// returns the trimmed input, or "" if it's empty, doesn't match any of
// expected (when expected isn't NULL), or EOF was reached
std::string PhoneBook::_read_cin(const std::string &msg, const std::string *expected, int count)
{
    std::string output;

    std::cout << msg;
    if (!std::getline(std::cin, output)) {
        this->_eof = true;
        return "";
    }
    output = trim(output);
    if (expected == NULL)
        return output;
    for (int i = 0; i < count; i++) {
        if (expected[i] == output)
            return output;
    }
    return "";
}

void PhoneBook::run()
{
    std::string params[3] = {
        "ADD",
        "SEARCH",
        "EXIT"
    };

    while (true)
    {
        std::cout << this->_clear
                  << "\n" << "=================================="
                  << "\n" << "PhoneBook\n"
                  << "\n" << "possible inputs (case sensitive):"
                  << "\n" << "ADD\tSEARCH\tEXIT"
                  << "\n" << "input:";
        std::string input = this->_read_cin("", params, 3);
        if (this->_eof) {
            std::cout << this->_clear << "\033[43mEOF DETECTED ABORTING\033[0m" << std::endl;
            return ;
        }
        if (input == "ADD")
            this->add();
        else if (input == "SEARCH")
            this->search();
        else if (input == "EXIT")
            this->exit();
        else
            continue ;
    }
}

void PhoneBook::_print_contact(int index) const
{
    std::cout << "Contact:"
              << "\n" << this->_contacts[index].get_first_name()
              << "\n" << this->_contacts[index].get_last_name()
              << "\n" << this->_contacts[index].get_nickname()
              << "\n" << this->_contacts[index].get_phone_number()
              << "\n" << this->_contacts[index].get_darkest_secret()
              << std::endl;
}

void PhoneBook::_print_list()
{
    while (true)
    {
        std::cout << this->_clear << std::endl;
        std::cout << "Phone Book:" << std::endl;
        for (int i = 0; i < 8; i++) {
            std::cout << std::right
                    << std::setw(10) << i << "|"
                    << std::setw(10) << truncate(this->_contacts[i].get_first_name()) << "|"
                    << std::setw(10) << truncate(this->_contacts[i].get_last_name()) << "|"
                    << std::setw(10) << truncate(this->_contacts[i].get_nickname()) << std::endl;
        }
        std::cout << "\n" << "choose contact to show info: ";
        std::string input = this->_read_cin(
            "\nchoose contact to show info or \'q\' to go back: ", NULL, 0);
        if (this->_eof)
            return ;
        if (input.length() == 1 && input[0] == 'q')
            return ;
        for (size_t i = 0; i < input.length(); i++) {
            if (!(input[i] >= '0' && input[i] <= '7')) {
                std::cout << "Invalid index\n";
                usleep(3e6);
                continue;
            }
        }
        int filled = (this->_contacts_added < 8) ? this->_contacts_added : 8;
        if (input.length() != 1 || input[0] < '0' || input[0] - '0' >= filled) {
            std::cout << "Invalid index\n";
            usleep(3e6);
            continue;
        }
        int index = input[0] - '0';
        this->_print_contact(index);
        this->_read_cin("press any key to go back", NULL, 0);
        if (this->_eof)
            return ;
    }
}

void PhoneBook::_store(const Contact &contact)
{
    this->_contacts[this->_contacts_added % 8] = contact;
    this->_contacts_added++;
}

const Contact &PhoneBook::_search(int index) const
{
    return (this->_contacts[index]);
}

void PhoneBook::_exit()
{
    std::exit(0);
}
