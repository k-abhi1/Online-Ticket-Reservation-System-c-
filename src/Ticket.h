// Ticket.h
#ifndef TICKET_H
#define TICKET_H

#include <string>

class Ticket {
private:
    int id;
    int eventId;
    int userId;
    int purchaserAge;
    double finalPrice;
    std::string purchaseDate;
    std::string paymentStatus;

public:
    Ticket(int eventId, int userId, int age, double price, const std::string& date);
    // getters and setters
    void setPaymentStatus(const std::string& status);
};

#endif