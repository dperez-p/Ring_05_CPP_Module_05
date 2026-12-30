/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 10:35:35 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/22 11:15:55 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm() 
    : AForm("Robotomy Request", 72, 45), _target("Default")
    {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) 
    : AForm("Robotomy Request", 72, 45), _target(target)
    {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
: AForm(other), _target(other._target)
{
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->_target = other._target;
    }
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{}

void    RobotomyRequestForm::executeAction() const
{
    std::cout << "* BZZZZZZZZ... DRILL NOISES *" << std::endl;
    
    if (std::rand() % 2 == 0)
    {
        std::cout << this->_target << " has been successfully robotomized!" << std::endl;
    }
    else
    {
        std::cout << "The robotomy on " << this->_target << " failed." << std::endl;
    }
}