#ifndef FIELD_MANAGER_H
#define FIELD_MANAGER_H

#include "../models/FootballField.h"

#include <string>
#include <vector>

class FieldManager {
private:
    std::vector<FootballField> fields;

    int generateNextId() const;
    int findIndexById(int id) const;

public:
    void addField();
    void displayFields() const;
    void editField();
    void deleteField();

    bool exists(int fieldId) const;
    bool isAvailable(int fieldId) const;
    double getPricePerHour(int fieldId) const;
    const std::vector<FootballField>& getFields() const;

    bool loadFromFile(const std::string& filePath);
    bool saveToFile(const std::string& filePath) const;
};

#endif
