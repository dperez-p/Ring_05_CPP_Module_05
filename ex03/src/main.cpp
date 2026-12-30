/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:45:12 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/22 18:08:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(NULL));

    Intern someRandomIntern;
    Bureaucrat boss("Hermes Conrad", 1);
    AForm* shrubbery;
    AForm* rrf;
    AForm* pardon;
    AForm* unknown;

    std::cout << "=== Test 0: The intern creates every valid form ===" << std::endl;
    shrubbery = someRandomIntern.makeForm("shrubbery creation", "Home");
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    pardon = someRandomIntern.makeForm("presidential pardon", "Fry");

    if (shrubbery) {
        std::cout << *shrubbery << std::endl;
        boss.signForm(*shrubbery);
        boss.executeForm(*shrubbery);
        delete shrubbery;
    }

    std::cout << "=== Test 1: The intern creates a valid form ===" << std::endl;
    if (rrf) {
        std::cout << *rrf << std::endl;
        boss.signForm(*rrf);
        boss.executeForm(*rrf);
        delete rrf;
    }

    if (pardon) {
        std::cout << *pardon << std::endl;
        boss.signForm(*pardon);
        boss.executeForm(*pardon);
        delete pardon;
    }

    std::cout << "\n=== Test 2: The intern tries to create a stupid form ===" << std::endl;
    unknown = someRandomIntern.makeForm("paid vacation", "Fry");
    
    if (!unknown) {
        std::cout << "The pointer correctly returned as NULL." << std::endl;
    }
    return 0;
}