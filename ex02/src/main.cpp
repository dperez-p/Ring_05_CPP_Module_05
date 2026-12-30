/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:45:12 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/22 11:18:12 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(std::time(NULL)); 
    Bureaucrat boss("President", 1);
    Bureaucrat assistant("Assistant", 40);
    Bureaucrat intern("Intern", 140);
    std::cout << "--- Creating Forms ---" << std::endl;
    ShrubberyCreationForm shrub("Garden");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Criminal");
    std::cout << "\n--- Case 1: Try to execute without signing ---" << std::endl;
    boss.executeForm(shrub); 
    std::cout << "\n--- Case 1b: Sign and execute Shrubbery ---" << std::endl;
    boss.signForm(shrub);
    boss.executeForm(shrub);
    std::cout << "\n--- Case 2: The intern tries to sign Robotomy (Req: 72) ---" << std::endl;
    intern.signForm(robot); 
    std::cout << "\n--- Case 3: The assistant signs and executes Robotomy ---" << std::endl;
    assistant.signForm(robot);  
    assistant.executeForm(robot); 
    std::cout << "\n--- Case 4: The assistant attempts the presidential pardon (Exec Req: 5) ---" << std::endl;
    boss.signForm(pardon);
    assistant.executeForm(pardon);
    std::cout << "\n--- Case 5: The boss executes everything ---" << std::endl;
    boss.executeForm(pardon);
    return 0;
}