#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <cstddef>
#include "Contact.hpp"

class PhoneBook
{
private:
    static const std::size_t CAPACITY = 8u; 
    Contact contacts_[8];
    std::size_t count_;
    std::size_t head_;
    std::size_t maxDisplayIndex() const;

public:
    PhoneBook();
    bool        add();
    void        list() const;
    void        show(std::size_t displayIdx) const;
    std::size_t size() const;
};

#endif
