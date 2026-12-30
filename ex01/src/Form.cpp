/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:54:05 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/18 12:34:23 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

    Form::Form() : _name("Default Form"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150)
    {}

    Form::Form(const std::string& name, int gradeToSign, int gradeToExecute) 
        : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
    {
        
        if (_gradeToSign < 1 || _gradeToExecute < 1) {
            throw Form::GradeTooHighException();
        }
        if (_gradeToSign > 150 || _gradeToExecute > 150) {
            throw Form::GradeTooLowException();
        }
    }

    Form::Form(const Form& other) 
        : _name(other._name), _isSigned(other._isSigned), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) 
        {}
    
    Form& Form::operator=(const Form& other)
    {
        if (this != &other) {
            this->_isSigned = other._isSigned;
        }
        return *this;
    }
    
    Form::~Form() 
    {}


    const char* Form::GradeTooHighException::what() const throw()
    {
        return "Form grade is too high!";
    }
    
    const char* Form::GradeTooLowException::what() const throw()
    {
        return "Form grade is too low!";
    }

    std::string Form::getName() const 
    {
        return _name;
    }

    bool Form::getIsSigned() const 
    {
        return _isSigned;
    }

    int Form::getGradeToSign() const
    {
        return _gradeToSign;
    }

    int Form::getGradeToExecute() const
    {
        return _gradeToExecute;
    }

    void    Form::beSigned(const Bureaucrat& b)
    {
        if (b.getGrade() > this->_gradeToSign)
        {
            throw Form::GradeTooLowException();
        }
        this->_isSigned = true;
    }
    
    std::ostream& operator<<(std::ostream& os, const Form& f)
    {
        os << "Form: " << f.getName() 
        << " | Signed: " << (f.getIsSigned() ? "Yes" : "No")
        << " | Grade required to sign: " << f.getGradeToSign()
        << " | Grade required to execute: " << f.getGradeToExecute();
        return os;
    }