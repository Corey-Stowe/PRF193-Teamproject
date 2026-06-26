#ifndef BOOKING_MANAGER_H
#define BOOKING_MANAGER_H

#include "../models/Booking.h"
#include "FieldManager.h"

#include <string>
#include <vector>

class BookingManager {
private:
    std::vector<Booking> bookings;

    int generateNextId() const;
    int findIndexById(int id) const;
    int timeToMinutes(const std::string& timeText) const;
    bool isTimeOverlap(const Booking& booking, int fieldId, const std::string& date,
                       const std::string& startTime, const std::string& endTime) const;

public:
    void bookField(const FieldManager& fieldManager);
    void cancelBooking();
    void displayBookings() const;

    const std::vector<Booking>& getBookings() const;

    bool loadFromFile(const std::string& filePath);
    bool saveToFile(const std::string& filePath) const;
};

#endif
