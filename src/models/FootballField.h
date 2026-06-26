#ifndef FOOTBALL_FIELD_H
#define FOOTBALL_FIELD_H

#include <string>

class FootballField {
private:
    int id;
    std::string name;
    std::string type;
    double pricePerHour;
    std::string status;

public:
    FootballField()
        : id(0), pricePerHour(0) {
    }

    FootballField(int id, const std::string& name, const std::string& type,
                  double pricePerHour, const std::string& status)
        : id(id), name(name), type(type), pricePerHour(pricePerHour), status(status) {
    }

    int getId() const {
        return id;
    }

    void setId(int value) {
        id = value;
    }

    std::string getName() const {
        return name;
    }

    void setName(const std::string& value) {
        name = value;
    }

    std::string getType() const {
        return type;
    }

    void setType(const std::string& value) {
        type = value;
    }

    double getPricePerHour() const {
        return pricePerHour;
    }

    void setPricePerHour(double value) {
        pricePerHour = value;
    }

    std::string getStatus() const {
        return status;
    }

    void setStatus(const std::string& value) {
        status = value;
    }
};

#endif
