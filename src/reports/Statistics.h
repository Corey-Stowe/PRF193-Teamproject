#ifndef STATISTICS_H
#define STATISTICS_H

#include "../models/Booking.h"
#include "../models/FootballField.h"

#include <vector>

void showFieldUsageStatistics(const std::vector<FootballField>& fields,
                              const std::vector<Booking>& bookings);
void showPeakHoursReport(const std::vector<Booking>& bookings);

#endif
