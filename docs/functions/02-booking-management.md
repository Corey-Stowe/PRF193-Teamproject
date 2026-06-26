# 2. Booking Management

## 1. Chức năng làm gì?

Quản lý đặt sân:

- Đặt sân.
- Hủy lịch đặt sân.
- Xem danh sách đặt sân hiện tại.

## 2. File liên quan

- `src/models/Booking.h`
- `src/managers/BookingManager.h`
- `src/managers/BookingManager.cpp`
- `src/managers/FieldManager.h`
- `data/bookings.csv`

## 3. Class liên quan

### Booking

```cpp
class Booking {
private:
    int id;
    int fieldId;
    string customerName;
    string phone;
    string date;
    string startTime;
    string endTime;
    double totalPrice;

public:
    int getId() const;
    void setId(int value);
    int getFieldId() const;
    void setFieldId(int value);
};
```

### BookingManager

```cpp
class BookingManager {
private:
    vector<Booking> bookings;

public:
    void bookField(const FieldManager& fieldManager);
    void cancelBooking();
    void displayBookings() const;
};
```

## 4. Function chính

### `bookField()`

Luồng code:

1. Tạo `Booking booking`.
2. Sinh ID booking mới và gán bằng `booking.setId(...)`.
3. Nhập `fieldId` và gán bằng `booking.setFieldId(...)`.
4. Kiểm tra sân có tồn tại bằng `fieldManager.exists(fieldId)`.
5. Kiểm tra sân có available bằng `fieldManager.isAvailable(fieldId)`.
6. Nhập tên khách, số điện thoại, ngày, giờ bắt đầu, giờ kết thúc.
7. Kiểm tra giờ hợp lệ.
8. Kiểm tra có trùng giờ với booking cũ không.
9. Tính tổng tiền và gán bằng `booking.setTotalPrice(...)`.
10. Thêm booking vào vector.

### `cancelBooking()`

Luồng code:

1. Nhập booking ID.
2. Tìm booking trong vector.
3. Nếu có thì xóa bằng `erase`.
4. Nếu không có thì báo lỗi.

### `displayBookings()`

Luồng code:

1. Kiểm tra vector rỗng.
2. In tiêu đề bảng.
3. In từng booking.

## 5. Logic chống trùng giờ

Ví dụ:

- Booking cũ: 18:00 đến 20:00.
- Booking mới: 19:00 đến 21:00.

Hai booking này bị trùng vì khoảng giờ bị cắt nhau.

Điều kiện trong code:

```cpp
newStart < oldEnd && newEnd > oldStart
```

## 6. Step để tự code lại

1. Code `Booking.h` theo hướng class có private fields, getter, setter.
2. Code `BookingManager.h`.
3. Code `displayBookings()`.
4. Code `timeToMinutes()`.
5. Code `isTimeOverlap()`.
6. Code `bookField()`.
7. Code `cancelBooking()`.
8. Code save/load file.
