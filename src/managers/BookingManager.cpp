#include "BookingManager.h"
#include "../utils/MenuUtils.h"

#include <iostream>

int BookingManager::generateNextId() const {
    // TODO Step 1: Duyet vector bookings de tim id lon nhat.
    // TODO Step 2: Return maxId + 1.
    return 1;
}

int BookingManager::findIndexById(int id) const {
    (void)id;

    // TODO Step 1: Duyet vector bookings.
    // TODO Step 2: Neu bookings[i].id == id thi return i.
    // TODO Step 3: Neu khong tim thay thi return -1.
    return -1;
}

int BookingManager::timeToMinutes(const std::string& timeText) const {
    (void)timeText;

    // TODO Step 1: Kiem tra format gio "HH:mm".
    // TODO Step 2: Lay hour = substr(0, 2).
    // TODO Step 3: Lay minute = substr(3, 2).
    // TODO Step 4: Return hour * 60 + minute.
    return -1;
}

bool BookingManager::isTimeOverlap(const Booking& booking, int fieldId, const std::string& date,
                                   const std::string& startTime, const std::string& endTime) const {
    (void)booking;
    (void)fieldId;
    (void)date;
    (void)startTime;
    (void)endTime;

    // TODO Step 1: Chi so sanh booking cung fieldId va cung date.
    // TODO Step 2: Doi gio cu va gio moi sang phut bang timeToMinutes().
    // TODO Step 3: Return true neu newStart < oldEnd && newEnd > oldStart.
    return false;
}

void BookingManager::bookField(const FieldManager& fieldManager) {
    (void)fieldManager;
    printTitle("Book A Field");

    // TODO Step 1: Tao bien Booking booking.
    // TODO Step 2: Nhap fieldId va kiem tra san ton tai bang fieldManager.exists().
    // TODO Step 3: Kiem tra san available bang fieldManager.isAvailable().
    // TODO Step 4: Nhap customerName, phone, date, startTime, endTime.
    // TODO Step 5: Kiem tra gio hop le bang timeToMinutes().
    // TODO Step 6: Kiem tra trung gio bang isTimeOverlap().
    // TODO Step 7: Tinh totalPrice = so gio * fieldManager.getPricePerHour().
    // TODO Step 8: bookings.push_back(booking).

    std::cout << "[TODO] Hay code chuc nang dat san.\n";
}

void BookingManager::cancelBooking() {
    printTitle("Cancel Booking");

    // TODO Step 1: Nhap booking id can huy.
    // TODO Step 2: Tim index bang findIndexById().
    // TODO Step 3: Neu khong tim thay thi bao loi.
    // TODO Step 4: Neu tim thay thi xoa bang bookings.erase().

    std::cout << "[TODO] Hay code chuc nang huy booking.\n";
}

void BookingManager::displayBookings() const {
    printTitle("Current Bookings");

    // TODO Step 1: Neu bookings.empty() thi in thong bao chua co booking.
    // TODO Step 2: In header bang booking.
    // TODO Step 3: Dung for-each de in tung booking.

    std::cout << "[TODO] Hay code chuc nang hien thi booking.\n";
}

const std::vector<Booking>& BookingManager::getBookings() const {
    return bookings;
}

bool BookingManager::loadFromFile(const std::string& filePath) {
    (void)filePath;

    // TODO Step 1: Mo bookings.csv bang ifstream.
    // TODO Step 2: Xoa du lieu cu bang bookings.clear().
    // TODO Step 3: Doc tung dong CSV: id,fieldId,customer,phone,date,start,end,total.
    // TODO Step 4: Tach cot bang stringstream.
    // TODO Step 5: Chuyen id, fieldId, totalPrice sang dung kieu.
    // TODO Step 6: Push booking vao vector bookings.

    std::cout << "[TODO] Hay code load bookings tu file CSV.\n";
    return false;
}

bool BookingManager::saveToFile(const std::string& filePath) const {
    (void)filePath;

    // TODO Step 1: Mo bookings.csv bang ofstream.
    // TODO Step 2: Duyet vector bookings.
    // TODO Step 3: Ghi moi booking thanh mot dong CSV.

    std::cout << "[TODO] Hay code save bookings ra file CSV.\n";
    return false;
}
