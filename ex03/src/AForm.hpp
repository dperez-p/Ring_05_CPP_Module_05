/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:54:16 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/18 17:20:19 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

class AForm
{
private:
    const std::string _name;
    bool              _isSigned;
    const int         _gradeToSign;
    const int         _gradeToExecute;
public:
    AForm();
    AForm(const std::string& name, int gradeToSign, int gradeToExecute);
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);
    virtual ~AForm();

    
    std::string getName() const;
    bool getIsSigned() const;
    int  getGradeToSign() const;
    int  getGradeToExecute() const;

    void    beSigned(const Bureaucrat& b);
    void    execute(Bureaucrat const& exec) const;

    virtual void    executeAction() const = 0;

    class GradeTooHighException : public std::exception
    {
        public:
            virtual const char* what() const throw();
    };
    
    class GradeTooLowException : public std::exception
    {
        public:
            virtual const char* what() const throw();
    };
    
    class FormNotSignedException : public std::exception
    {
        public:
            virtual const char* what() const throw();
    };    
};

std::ostream& operator<<(std::ostream& os, const AForm& f);
