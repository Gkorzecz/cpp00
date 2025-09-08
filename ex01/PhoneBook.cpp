#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : count_(0), head_(0)
{}

std::size_t PhoneBook::maxDisplayIndex() const
{
    if (count_ < CAPACITY)
        return (count_);
    else
        return (CAPACITY);
}

bool PhoneBook::add()
{
    Contact tmp;
    if (!tmp.fillFromStdin())
        return (false);
    if (!tmp.isComplete())
        return (true);

    contacts_[head_] = tmp;
    if (head_ + 1 < CAPACITY)
         head_ += 1;
    else
        head_ = 0;
    if (count_ < CAPACITY)
        ++count_;
    return (true);
}

void PhoneBook::list() const
{
    std::cout << std::right;
    std::cout << std::setw(10) << "Index"      << '|'
              << std::setw(10) << "First Name" << '|'
              << std::setw(10) << "Last Name"  << '|'
              << std::setw(10) << "Nickname"   << '\n';
    const std::size_t limit = maxDisplayIndex();
    for (std::size_t slot = 0; slot < limit; ++slot)
    {
        const std::size_t displayIndex = slot + 1;
        contacts_[slot].printSummaryRow(displayIndex);
    }
}

void PhoneBook::show(std::size_t displayIdx) const
{
    const std::size_t slot = displayIdx - 1;
    contacts_[slot].printDetails();
}

std::size_t PhoneBook::size() const
{
    return (count_);
}
