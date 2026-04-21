/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 18:36:55 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/01 14:11:07 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>
# include <fstream>

std::string replace_text(const std::string myText, const std::string search, const std::string replace)
{
    std::string newText;
    std::size_t i = 0;
    std::size_t len_search = search.length();
    
    if (len_search == 0)
        return (myText);
    while (i < myText.length())
    {
        if (myText.substr(i, len_search) == search)
        {
            newText.append(replace);
            i += len_search;
        }
        else
        {
            newText += myText[i];
            i++;
        }
    }
    return (newText);
}

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cout << "Usage: ./sed filename.txt search replace" << std::endl;
        return (1);
    }   
    const std::string file = av[1];
    const std::string search = av[2];
    const std::string replace =  av[3];

    //lecture du fichier et recuperation du text
    std::ifstream inFile(file.c_str());
    if (!inFile)
    {
        std::cerr << "Error: file opening." << std::endl;
        return (1);
    }
    
    std::string myText;
    std::string line;
    while (std::getline(inFile, line))
    {
        myText += line + '\n';
    }
    inFile.close();

    //trier myText
    std::string newText = replace_text(myText, search, replace);
    
    //creation d'un nouveau fichier et copy du text
    std::string file2 = file + ".replace";
    std::ofstream outFile(file2.c_str());
    if (!outFile)
    {
        std::cerr << "Error: file creation" << std::endl;
        return (1);
    }
    outFile << newText;
    outFile.close();
    
    return (0);
}
