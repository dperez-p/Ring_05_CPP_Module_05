/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 19:37:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/22 11:07:45 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade is too high! (Must be >= 1)";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade is too low! (Must be <= 150)";
}

void Bureaucrat::signForm(AForm& f)
{
    try
    {
        f.beSigned(*this);
        std::cout << this->_name << " signed " << f.getName() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout << this->_name << " couldn't sign " << f.getName() 
                  << " because " << e.what() << std::endl;
    }
}

/* Default */
Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{}

/* Parameter */
Bureaucrat::Bureaucrat(const std::string& name, int grade) : _name(name)
{
    if (grade < 1)
    {
        throw Bureaucrat::GradeTooHighException();
    }
    if (grade > 150)
    {
        throw Bureaucrat::GradeTooLowException();
    }
    this->_grade = grade;
}

/* Copy constructor */
Bureaucrat::Bureaucrat(const Bureaucrat& other) : _name(other._name), _grade(other._grade)
{}

/* Assigment overload*/
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
    if (this != &other)
    {
        this->_grade = other._grade;
    }
    return *this;
}

Bureaucrat::~Bureaucrat() {}

std::string Bureaucrat::getName() const 
{
    return this->_name;
}

int Bureaucrat::getGrade() const
{
    return this->_grade;
}
    
void    Bureaucrat::incrementGrade()
{
    if (this->_grade - 1 < 1)
    {
        throw Bureaucrat::GradeTooHighException();
    }
    this->_grade--;
}

void    Bureaucrat::decrementGrade()
{
    if (this->_grade + 1 > 150)
    {
        throw Bureaucrat::GradeTooLowException();
    }
    this->_grade++;
}

void    Bureaucrat::executeForm(AForm const& form) const
{
    try
    {
        form.execute(*this);
        std::cout << this->_name << " executed " << form.getName() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout << this->_name << " couldn't execute " << form.getName() 
                  << " because: " << e.what() << std::endl;
    }
    
}

std::ostream& operator<<(std::ostream &os, const Bureaucrat &b)
{
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";

    return os;
}