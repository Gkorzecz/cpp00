#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>
#include <cstddef>

class Contact
{
private:
    std::string firstName_;
    std::string lastName_;
    std::string nickName_;
    std::string phoneNumber_;
    std::string darkestSecret_;

    static bool        isBlank(const std::string &s);
    static std::string truncate10(const std::string &s);

public:
    Contact();
    bool fillFromStdin();
    bool isComplete() const;
    void printSummaryRow(std::size_t displayIndex) const;
    void printDetails() const;
};

#endif
