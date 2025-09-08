#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <cctype>

Contact::Contact(): firstName_(), lastName_(), nickName_(), phoneNumber_(), darkestSecret_()
{}

static bool getNonEmptyLine(const std::string &prompt, std::string &out)
{
    while (true)
    {
        std::cout << prompt;
        if (!std::getline(std::cin, out))
            return (false);
        bool all_ws = true;
        for (std::size_t i = 0; i < out.size(); ++i)
        {
            if (!std::isspace(static_cast<unsigned char>(out[i])))
            {
                all_ws = false;
                break;
            }
        }
        if (!all_ws)
            return (true);
        std::cout << "Field cannot be empty. Try again.\n";
    }
}

bool Contact::isBlank(const std::string &s)
{
    for (std::size_t i = 0; i < s.size(); ++i)
    {
        if (!std::isspace(static_cast<unsigned char>(s[i])))
            return (false);
    }
    return (true);
}

std::string Contact::truncate10(const std::string &s)
{
    if (s.size() <= 10)
        return (s);
    return (s.substr(0, 9) + ".");
}

bool Contact::fillFromStdin()
{
    std::string f, l, n, p, sec;
    if (!getNonEmptyLine("First name> ", f)) 
        return (false);
    if (!getNonEmptyLine("Last name> ", l))
        return (false);
    if (!getNonEmptyLine("Nickname> ", n))
        return (false);
    if (!getNonEmptyLine("Phone number> ", p))
        return (false);
    if (!getNonEmptyLine("Darkest secret> ", sec))
        return (false);

    firstName_ = f;
    lastName_ = l;
    nickName_ = n;
    phoneNumber_ = p;
    darkestSecret_ = sec;
    return (true);
}

bool Contact::isComplete() const
{
    return !isBlank(firstName_) &&
           !isBlank(lastName_) &&
           !isBlank(nickName_) &&
           !isBlank(phoneNumber_) &&
           !isBlank(darkestSecret_);
}

void Contact::printSummaryRow(std::size_t displayIndex) const
{
    std::cout << std::setw(10) << displayIndex           << '|'
              << std::setw(10) << truncate10(firstName_) << '|'
              << std::setw(10) << truncate10(lastName_)  << '|'
              << std::setw(10) << truncate10(nickName_)  << '\n';
}

void Contact::printDetails() const
{
    std::cout << "First name: "    << firstName_     << '\n'
              << "Last name: "     << lastName_      << '\n'
              << "Nickname: "      << nickName_      << '\n'
              << "Phone number: "  << phoneNumber_   << '\n'
              << "Darkest secret: "<< darkestSecret_ << '\n';
}
