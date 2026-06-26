#include "Statistics.h"
#include "../utils/MenuUtils.h"

#include <iostream>

void showFieldUsageStatistics(const std::vector<FootballField>& fields,
                              const std::vector<Booking>& bookings) {
    (void)fields;
    (void)bookings;
    printTitle("Field Usage Statistics");

    // TODO Step 1: Duyet tung FootballField trong fields.
    // TODO Step 2: Voi moi san, duyet bookings de dem so booking co cung fieldId.
    // TODO Step 3: Cong doanh thu bang booking.getTotalPrice().
    // TODO Step 4: In ten san, so luot dat, doanh thu.

    std::cout << "[TODO] Hay code thong ke so lan san duoc dat.\n";
}

void showPeakHoursReport(const std::vector<Booking>& bookings) {
    (void)bookings;
    printTitle("Peak Hours Report");

    // TODO Step 1: Tao map<string, int> de dem so lan xuat hien cua startTime.
    // TODO Step 2: Duyet bookings va tang bien dem.
    // TODO Step 3: Tim startTime co so lan dat cao nhat.
    // TODO Step 4: In bao cao gio cao diem.

    std::cout << "[TODO] Hay code bao cao gio cao diem.\n";
}
