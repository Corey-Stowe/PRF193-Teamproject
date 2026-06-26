#ifndef BOOKING_H
#define BOOKING_H

#include <string>

class Booking {
private:
    int id;
    int fieldId;
    std::string customerName;
    std::string phone;
    std::string date;
    std::string startTime;
    std::string endTime;
    double totalPrice;

public:
    Booking()
        : id(0), fieldId(0), totalPrice(0) {
    }

    Booking(int id, int fieldId, const std::string& customerName, const std::string& phone,
            const std::string& date, const std::string& startTime,
            const std::string& endTime, double totalPrice)
        : id(id), fieldId(fieldId), customerName(customerName), phone(phone), date(date),
          startTime(startTime), endTime(endTime), totalPrice(totalPrice) {
    }

    int getId() const {
        return id;
    }

    void setId(int value) {
        id = value;
    }

    int getFieldId() const {
        return fieldId;
    }

    void setFieldId(int value) {
        fieldId = value;
    }

    std::string getCustomerName() const {
        return customerName;
    }

    void setCustomerName(const std::string& value) {
        customerName = value;
    }

    std::string getPhone() const {
        return phone;
    }

    void setPhone(const std::string& value) {
        phone = value;
    }

    std::string getDate() const {
        return date;
    }

    void setDate(const std::string& value) {
        date = value;
    }

    std::string getStartTime() const {
        return startTime;
    }

    void setStartTime(const std::string& value) {
        startTime = value;
    }

    std::string getEndTime() const {
        return endTime;
    }

    void setEndTime(const std::string& value) {
        endTime = value;
    }

    double getTotalPrice() const {
        return totalPrice;
    }

    void setTotalPrice(double value) {
        totalPrice = value;
    }
};

#endif
