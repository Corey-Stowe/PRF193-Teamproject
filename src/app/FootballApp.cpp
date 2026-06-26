#include "FootballApp.h"
#include "../reports/Statistics.h"
#include "../utils/MenuUtils.h"

#include <iostream>

FootballApp::FootballApp()
    : fieldFilePath("data/fields.csv"), bookingFilePath("data/bookings.csv") {
}

void FootballApp::run() {
    // TODO Step 1: Sau khi code xong file handling, co the goi loadAllData()
    // o day de tu dong load du lieu khi chuong trinh bat dau.

    int choice;
    do {
        showMainMenu();
        choice = inputInt("Choose: ");

        switch (choice) {
        case 1:
            showFieldMenu();
            break;
        case 2:
            showBookingMenu();
            break;
        case 3:
            showStatisticsMenu();
            break;
        case 4:
            saveAllData();
            pauseScreen();
            break;
        case 5:
            loadAllData();
            pauseScreen();
            break;
        case 0:
            // TODO Step 2: Sau khi code xong file handling, co the goi saveAllData()
            // o day de tu dong luu du lieu truoc khi thoat.
            std::cout << "Goodbye!\n";
            break;
        default:
            std::cout << "Lua chon khong hop le.\n";
            pauseScreen();
        }
    } while (choice != 0);
}

void FootballApp::showMainMenu() {
    printTitle("FOOTBALL FIELD MANAGEMENT");
    std::cout << "1. Football Field Data Management\n";
    std::cout << "2. Booking Management\n";
    std::cout << "3. Statistics and Reports\n";
    std::cout << "4. Save data to file\n";
    std::cout << "5. Load data from file\n";
    std::cout << "0. Exit\n";
}

void FootballApp::showFieldMenu() {
    int choice;
    do {
        printTitle("Football Field Data Management");
        std::cout << "1. Add new field\n";
        std::cout << "2. Display field list\n";
        std::cout << "3. Edit field information\n";
        std::cout << "4. Delete field\n";
        std::cout << "0. Back\n";

        choice = inputInt("Choose: ");

        switch (choice) {
        case 1:
            fieldManager.addField();
            pauseScreen();
            break;
        case 2:
            fieldManager.displayFields();
            pauseScreen();
            break;
        case 3:
            fieldManager.editField();
            pauseScreen();
            break;
        case 4:
            fieldManager.deleteField();
            pauseScreen();
            break;
        case 0:
            break;
        default:
            std::cout << "Lua chon khong hop le.\n";
            pauseScreen();
        }
    } while (choice != 0);
}

void FootballApp::showBookingMenu() {
    int choice;
    do {
        printTitle("Booking Management");
        std::cout << "1. Book a field\n";
        std::cout << "2. Cancel booking\n";
        std::cout << "3. View current bookings\n";
        std::cout << "0. Back\n";

        choice = inputInt("Choose: ");

        switch (choice) {
        case 1:
            bookingManager.bookField(fieldManager);
            pauseScreen();
            break;
        case 2:
            bookingManager.cancelBooking();
            pauseScreen();
            break;
        case 3:
            bookingManager.displayBookings();
            pauseScreen();
            break;
        case 0:
            break;
        default:
            std::cout << "Lua chon khong hop le.\n";
            pauseScreen();
        }
    } while (choice != 0);
}

void FootballApp::showStatisticsMenu() {
    int choice;
    do {
        printTitle("Statistics And Reports");
        std::cout << "1. Field usage statistics\n";
        std::cout << "2. Peak hours report\n";
        std::cout << "0. Back\n";

        choice = inputInt("Choose: ");

        switch (choice) {
        case 1:
            showFieldUsageStatistics(fieldManager.getFields(), bookingManager.getBookings());
            pauseScreen();
            break;
        case 2:
            showPeakHoursReport(bookingManager.getBookings());
            pauseScreen();
            break;
        case 0:
            break;
        default:
            std::cout << "Lua chon khong hop le.\n";
            pauseScreen();
        }
    } while (choice != 0);
}

void FootballApp::loadAllData() {
    bool fieldsLoaded = fieldManager.loadFromFile(fieldFilePath);
    bool bookingsLoaded = bookingManager.loadFromFile(bookingFilePath);

    std::cout << (fieldsLoaded ? "Loaded fields successfully.\n" : "Field file loading is not implemented yet.\n");
    std::cout << (bookingsLoaded ? "Loaded bookings successfully.\n" : "Booking file loading is not implemented yet.\n");
}

void FootballApp::saveAllData() {
    bool fieldsSaved = fieldManager.saveToFile(fieldFilePath);
    bool bookingsSaved = bookingManager.saveToFile(bookingFilePath);

    std::cout << (fieldsSaved ? "Saved fields successfully.\n" : "Field file saving is not implemented yet.\n");
    std::cout << (bookingsSaved ? "Saved bookings successfully.\n" : "Booking file saving is not implemented yet.\n");
}
