
// Event.h
#ifndef EVENT_H
#define EVENT_H

#include <string>

class Event {
private:
    int id;
    std::string name;
    std::string date;
    std::string venue;
    double basePrice;
    double ageMultiplier;

public:
    Event(int id, const std::string& name, const std::string& date,
          const std::string& venue, double basePrice, double ageMultiplier);
    
    int getId() const;
    std::string getName() const;
    double calculatePrice(int age) const;   // price = basePrice * ageMultiplier (age‑based algorithm)
};

#endif