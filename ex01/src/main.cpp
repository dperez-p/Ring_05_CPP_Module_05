/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:45:12 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/18 13:50:16 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"


int main() {
    std::cout << "=== Test 1: Create Invalid Form ===" << std::endl;
    try {
        Form illegal("Secret Form", 0, 50);
    }
    catch (std::exception& e) {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    std::cout << "\n=== Test 2: Successful Signature ===" << std::endl;
    try {
        Bureaucrat boss("Hermes", 10);
        Form contract("Employment Contract", 25, 50);
        std::cout << boss << std::endl;
        std::cout << contract << std::endl;
        boss.signForm(contract);
        std::cout << contract << std::endl; 
    }
    catch (std::exception& e) {
        std::cout << "Unexpected error: " << e.what() << std::endl;
    }
    std::cout << "\n=== Test 3: Bureaucrat without sufficient grade ===" << std::endl;
    try {
        Bureaucrat intern("Fry", 120);
        Form confidential("Building Blueprints", 15, 30);
        std::cout << intern << std::endl;
        std::cout << confidential << std::endl;
        intern.signForm(confidential); 
        std::cout << confidential << std::endl; 
    }
    catch (std::exception& e) {
        std::cout << "Unexpected error: " << e.what() << std::endl;
    }
    return 0;
}