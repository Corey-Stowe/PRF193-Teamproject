# 3. Statistics and Reports

## 1. Chức năng làm gì?

Hiển thị thống kê từ dữ liệu booking:

- Số lần mỗi sân được đặt.
- Doanh thu mỗi sân.
- Giờ bắt đầu được đặt nhiều nhất.

## 2. File liên quan

- `src/reports/Statistics.h`
- `src/reports/Statistics.cpp`
- `src/models/FootballField.h`
- `src/models/Booking.h`

## 3. Function chính

### `showFieldUsageStatistics()`

Input:

```cpp
const vector<FootballField>& fields
const vector<Booking>& bookings
```

Luồng code:

1. Duyệt từng sân.
2. Với mỗi sân, duyệt toàn bộ booking.
3. Nếu `booking.getFieldId() == field.getId()` thì tăng biến đếm.
4. Cộng doanh thu bằng `booking.getTotalPrice()`.
5. In kết quả.

### `showPeakHoursReport()`

Input:

```cpp
const vector<Booking>& bookings
```

Luồng code:

1. Tạo `map<string, int>` để đếm giờ bắt đầu.
2. Duyệt từng booking.
3. Tăng số lần xuất hiện của `booking.startTime`.
4. Duyệt map để tìm giờ có số lần cao nhất.
5. In giờ cao điểm.

## 4. Kiến thức C++ dùng trong phần này

- `vector`.
- Vòng lặp `for`.
- `map`.
- So sánh ID.
- Cộng dồn số liệu.

## 5. Step để tự code lại

1. Tạo file `Statistics.h`.
2. Khai báo 2 function thống kê.
3. Tạo file `Statistics.cpp`.
4. Code thống kê số booking theo sân.
5. Code thống kê doanh thu theo sân.
6. Code map đếm giờ bắt đầu.
7. Gọi function từ menu trong `main.cpp`.
