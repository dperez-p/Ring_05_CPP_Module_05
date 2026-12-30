/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:45:12 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/17 20:41:58 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main() {
    std::cout << "=== Test 1: Correct creation ===" << std::endl;
    try {
        Bureaucrat hermes("Hermes Conrad", 42);
        std::cout << hermes << std::endl;
        
        std::cout << "Promoting Hermes..." << std::endl;
        hermes.incrementGrade();
        std::cout << hermes << std::endl;
    }
    catch (std::exception& e) {
        std::cerr << "Unexpected error: " << e.what() << std::endl;
    }
    std::cout << "\n=== Test 2: Grade Too High ===" << std::endl;
    try {
        Bureaucrat boss("The Boss", 0); // Should fail here
        std::cout << boss << std::endl;
    }
    catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << "\n=== Test 3: Force error by increment ===" << std::endl;
    try {
        Bureaucrat elite("Elite", 2);
        std::cout << elite << std::endl;
        elite.incrementGrade(); // Moves to grade 1
        std::cout << elite << std::endl;
        elite.incrementGrade(); // Should throw exception
    }
    catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << "\n=== Test 4: Force error by decrement ===" << std::endl;
    try {
        Bureaucrat Intern("Intern", 149);
        std::cout << Intern << std::endl;
        Intern.decrementGrade(); // Moves to 150
        std::cout << Intern << std::endl;
        Intern.decrementGrade(); // Should throw exception
    }
    catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    return 0;
}