/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkorzecz <gkorzec@student.42.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:09:02 by gkorzecz          #+#    #+#             */
/*   Updated: 2025/07/15 21:18:16 by gkorzecz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include <cstring>

int main(int argc, char* argv[])
{
    if (argc == 1)
	{
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
        return 0;
    }

    for (int i = 1; i < argc; ++i)
	{
        for (size_t j = 0; j < std::strlen(argv[i]); ++j) 
		{
            char up = static_cast<char>(std::toupper(static_cast<unsigned char>(argv[i][j])));
            std::cout << up;
        }
    }
    std::cout << std::endl;
    return 0;
}
