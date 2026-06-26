#ifndef FOOTBALL_APP_H
#define FOOTBALL_APP_H

#include "../managers/BookingManager.h"
#include "../managers/FieldManager.h"

#include <string>

class FootballApp {
private:
    FieldManager fieldManager;
    BookingManager bookingManager;
    std::string fieldFilePath;
    std::string bookingFilePath;

    void showMainMenu();
    void showFieldMenu();
    void showBookingMenu();
    void showStatisticsMenu();
    void loadAllData();
    void saveAllData();

public:
    FootballApp();
    void run();
};

#endif
