# Hướng dẫn code step by step

## Bước 1: Tạo class dữ liệu

File cần làm:

- `src/models/FootballField.h`
- `src/models/Booking.h`

Mục tiêu:

- Tạo class `FootballField` để lưu thông tin sân.
- Tạo class `Booking` để lưu thông tin đặt sân.
- Các thuộc tính nên để `private`.
- Truy cập dữ liệu bằng getter/setter.

## Bước 2: Làm menu chính

File cần làm:

- `src/app/main.cpp`
- `src/app/FootballApp.h`
- `src/app/FootballApp.cpp`
- `src/utils/MenuUtils.h`
- `src/utils/MenuUtils.cpp`

Mục tiêu:

- In menu.
- Nhập lựa chọn.
- Dùng class `FootballApp` để điều hướng menu.
- Dùng `switch case` trong method của `FootballApp` để gọi chức năng.

Function cần hiểu:

- `inputInt()`
- `inputDouble()`
- `inputLine()`
- `pauseScreen()`
- `printTitle()`

## Bước 3: Làm quản lý sân

File cần làm:

- `src/managers/FieldManager.h`
- `src/managers/FieldManager.cpp`

Làm theo thứ tự:

1. `displayFields()`.
2. `addField()`.
3. `editField()`.
4. `deleteField()`.
5. `loadFromFile()`.
6. `saveToFile()`.

Lý do nên làm `displayFields()` trước:

- Có hiển thị danh sách thì mới dễ kiểm tra thêm/sửa/xóa có đúng không.

## Bước 4: Làm quản lý booking

File cần làm:

- `src/managers/BookingManager.h`
- `src/managers/BookingManager.cpp`

Làm theo thứ tự:

1. `displayBookings()`.
2. `bookField()`.
3. `cancelBooking()`.
4. `timeToMinutes()`.
5. `isTimeOverlap()`.
6. `loadFromFile()`.
7. `saveToFile()`.

Điểm cần chú ý:

- Booking phải liên kết với sân bằng `fieldId`.
- Không cho đặt sân không tồn tại.
- Không cho đặt sân đang maintenance.
- Không cho đặt trùng giờ.

## Bước 5: Làm thống kê

File cần làm:

- `src/reports/Statistics.h`
- `src/reports/Statistics.cpp`

Function:

- `showFieldUsageStatistics()`
- `showPeakHoursReport()`

Nên làm sau cùng vì thống kê cần dữ liệu sân và booking.

## Bước 6: Kiểm tra file handling

Test đơn giản:

1. Chạy app.
2. Thêm một sân mới.
3. Chọn save.
4. Thoát app.
5. Mở lại app.
6. Kiểm tra sân mới còn trong danh sách không.

Nếu còn, nghĩa là save/load hoạt động.

## Bước 7: Cách làm nhóm không bị rối

### 1. Chia module trước khi code

Mỗi thành viên nhận một module, tránh sửa cùng một file quá nhiều.

Gợi ý:

- Bạn A: quản lý sân.
- Bạn B: quản lý booking.
- Bạn C: thống kê.
- Bạn D: menu, file handling, tài liệu, debug.

### 2. Thống nhất interface trước

Trước khi code chi tiết, cả nhóm nên thống nhất tên function trong file `.h`.

Ví dụ:

```cpp
void addField();
void displayFields() const;
void editField();
void deleteField();
```

Khi tên function đã thống nhất, mỗi bạn có thể code file `.cpp` riêng dễ hơn.

### 3. Ghép code theo thứ tự

Nên ghép theo thứ tự:

1. Struct `.h`.
2. `MenuUtils`.
3. `FieldManager`.
4. `BookingManager`.
5. `Statistics`.
6. `main.cpp`.
7. File CSV mẫu.

Sau mỗi lần ghép, build lại ngay. Nếu để cuối cùng mới build, lỗi sẽ khó tìm hơn.
