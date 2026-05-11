#include <iostream>
#include <string>
#include <vector>

class User
{
protected:
    static int globalId;
    int id;
    std::string nama;
    std::string email;

public:
    User(std::string n, std::string e) : nama(n), email(e)
    {
        generateId();
    }

    void generateId()
    {
        id = ++globalId;
    }
};

int User::globalId = 0;

class Admin : public User
{
public:
    Admin(std::string n, std::string e) : User(n, e) {}

    void showAllMember()
    {
        std::cout << "Menampilkan semua member..." << std::endl;
    }

    void toggleActivationMember(int memberId)
    {
        std::cout << "Mengubah status member ID: " << memberId << std::endl;
    }
};

class Member : public User
{
private:
    bool status;

public:
    Member(std::string n, std::string e) : User(n, e), status(true) {}

    void showProfile()
    {
        std::cout << "ID: " << id << "\nNama: " << nama << "\nEmail: " << email << std::endl;
    }
};