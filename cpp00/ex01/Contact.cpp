/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsao-pay <rsao-pay@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 00:59:24 by rsao-pay          #+#    #+#             */
/*   Updated: 2026/10/21 10:55:33 by rsao-pay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Contact.hpp"

// contructor
Contact::Contact() {}

// destructor
Contact::~Contact() {}

// *** setters ***

void Contact::set_first_name(std::string first_name)
{
    this->_first_name = first_name;
}

void Contact::set_last_name(std::string last_name)
{
    this->_last_name = last_name;
}

void Contact::set_nickname(std::string nickname)
{
    this->_nickname = nickname;
}

void Contact::set_phone_number(std::string phone_number)
{
    this->_phone_number = phone_number;
}

void Contact::set_darkest_secret(std::string darkest_secret)
{
    this->_darkest_secret = darkest_secret;
}

// *** getters ***

std::string Contact::get_first_name() const
{
    return (this->_first_name);
}

std::string Contact::get_last_name() const
{
    return (this->_last_name);
}

std::string Contact::get_nickname() const
{
    return (this->_nickname);
}

std::string Contact::get_phone_number() const
{
    return (this->_phone_number);
}

std::string Contact::get_darkest_secret() const
{
    return (this->_darkest_secret);
}
