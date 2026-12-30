/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:54:05 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/18 17:30:12 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

    AForm::AForm() : _name("Default AForm"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150)
    {}

    AForm::AForm(const std::string& name, int gradeToSign, int gradeToExecute) 
        : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
    {
        
        if (_gradeToSign < 1 || _gradeToExecute < 1) {
            throw AForm::GradeTooHighException();
        }
        if (_gradeToSign > 150 || _gradeToExecute > 150) {
            throw AForm::GradeTooLowException();
        }
    }

    AForm::AForm(const AForm& other) 
        : _name(other._name), _isSigned(other._isSigned), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) 
        {}
    
    AForm& AForm::operator=(const AForm& other)
    {
        if (this != &other) {
            this->_isSigned = other._isSigned;
        }
        return *this;
    }
    
    AForm::~AForm() 
    {}


    const char* AForm::GradeTooHighException::what() const throw()
    {
        return "AForm grade is too high!";
    }
    
    const char* AForm::GradeTooLowException::what() const throw()
    {
        return "AForm grade is too low!";
    }

    const char* AForm::FormNotSignedException::what() const throw()
    {
        return "Form cannot be executed because it is not signed!";
    }

    std::string AForm::getName() const 
    {
        return _name;
    }

    bool AForm::getIsSigned() const 
    {
        return _isSigned;
    }

    int AForm::getGradeToSign() const
    {
        return _gradeToSign;
    }

    int AForm::getGradeToExecute() const
    {
        return _gradeToExecute;
    }

    void    AForm::beSigned(const Bureaucrat& b)
    {
        if (b.getGrade() > this->_gradeToSign)
        {
            throw AForm::GradeTooLowException();
        }
        this->_isSigned = true;
    }

    void    AForm::execute(Bureaucrat const& exec) const
    {
        if (!this->_isSigned)
        {
            throw AForm::FormNotSignedException();
        }
        if (exec.getGrade() > this->_gradeToExecute)
        {
            throw AForm::GradeTooLowException();
        }
        this->executeAction();
    }
    
    std::ostream& operator<<(std::ostream& os, const AForm& f)
    {
        os << "AForm: " << f.getName() 
        << " | Signed: " << (f.getIsSigned() ? "Yes" : "No")
        << " | Grade required to sign: " << f.getGradeToSign()
        << " | Grade required to execute: " << f.getGradeToExecute();
        return os;
    }