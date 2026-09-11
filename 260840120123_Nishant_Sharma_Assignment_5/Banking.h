#ifndef BANKING_H
#define BANKING_H

class Banking {
protected:
    int id;
    char* fname;
    char* lname;
    char* mobile;
    char* email;
    int pin;
    double balance;
    double interest;
    double minBalance;

public:
    Banking();
    Banking(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin);
    virtual ~Banking();

    virtual bool deposit();
    virtual bool withdraw();
    virtual bool changePin();

    int getAccountID() const;
    const char* getFirstName() const;
    const char* getLastName() const;
    const char* getMobile() const;
    const char* getEmail() const;
    int getPIN() const;
    double getBal() const;

    void setAccountID(int id);
    void setFirstName(const char* fname);
    void setLastName(const char* lname);
    void setMobile(const char* mob);
    void setEmail(const char* email);
    void setPIN(int pin);
    void setBal(double bal);
    virtual void display() const;
};

#endif