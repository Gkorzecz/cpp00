#include "PhoneBook.hpp"
#include <iostream>

bool parseIndex(const std::string &line, std::size_t limit, std::size_t &out)
{
    if (line.empty())
        return (false);

    std::size_t value = 0;
    for (std::size_t i = 0; i < line.size(); ++i)
    {
        unsigned char ch = static_cast<unsigned char>(line[i]);
        if (!std::isdigit(ch))
            return (false);
        value = value * 10 + (line[i] - '0');
        if (value > limit)
            return (false);
    }
    if (value == 0)
        return (false);

    out = value;
    return (true);
}

int main()
{
    PhoneBook phone_book;
    std::string cmd;

    while (true)
    {
        std::cout << "Please, enter a command (ADD, SEARCH or EXIT): ";
        if (!std::getline(std::cin, cmd))
            break;
        if (cmd == "ADD")
        {
            if (!phone_book.add())
                break;
        } 
        else if (cmd == "SEARCH")
        {
            phone_book.list();
            if (phone_book.size() == 0)
                continue;
            while (true)
            {
                std::cout << "Index> ";
                std::string line;
                if (!std::getline(std::cin, line))
                    break;
                std::size_t idx;
                if (parseIndex(line, phone_book.size(), idx))
                {
                    phone_book.show(idx);
                    break;
                }
                std::cout << "Invalid index\n";    
            } 
        }
        else if (cmd == "EXIT")
            break;
        else
            std::cout << "Wrong command, try again !" << std::endl;
    }
    return (0);
}
