// Database.h
#ifndef DATABASE_H
#define DATABASE_H

#include <sqlite3.h>
#include <vector>
#include "Event.h"

class Database {
private:
    sqlite3* db;
public:
    Database(const std::string& filename);
    ~Database();
    bool open();
    void close();
    
    std::vector<Event> getAllEvents();
    bool saveTicket(const Ticket& ticket);
    User* findOrCreateUser(const std::string& email, const std::string& name);
};

#endif