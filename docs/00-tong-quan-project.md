# Tổng quan project Football Field Management

## 1. Project này làm gì?

Project skeleton quản lý sân bóng đá mini bằng chương trình C++ chạy trên CMD/console.

Người dùng có thể:

- Quản lý danh sách sân bóng.
- Đặt sân cho khách.
- Hủy lịch đặt sân.
- Xem các lịch đặt hiện tại.
- Xem thống kê sân được đặt nhiều hay ít.
- Lưu và đọc dữ liệu từ file.

Project không dùng database. Dữ liệu sẽ được lưu bằng file text dạng CSV sau khi nhóm code phần file handling.

Code hiện tại là skeleton để học và chia việc nhóm. Các function chính đã có sẵn tên, tham số và comment `TODO Step`, nhưng chưa phải sản phẩm hoàn chỉnh.

## 2. Công nghệ sử dụng

- Ngôn ngữ: C++.
- Kiểu app: Console application.
- IDE gợi ý: Visual Studio Code.
- Compiler gợi ý: MinGW-w64 `g++`.
- Debugger gợi ý: `gdb`.
- Lưu trữ: file CSV trong thư mục `data`.

## 2.1. Định hướng làm theo nhóm

Project được chia theo module để nhiều thành viên có thể làm song song:

- Nhóm quản lý sân: phụ trách `FootballField`, `FieldManager`.
- Nhóm đặt sân: phụ trách `Booking`, `BookingManager`.
- Nhóm thống kê: phụ trách `Statistics`.
- Nhóm tài liệu/debug/demo: phụ trách `docs`, README, hướng dẫn chạy và chuẩn bị demo.

Khi làm nhóm, không nên để tất cả cùng sửa một file lớn. Mỗi bạn nên phụ trách một cụm file rõ ràng, sau đó ghép vào `main.cpp`.

## 3. Cấu trúc thư mục

```text
football-field-management/
|-- .vscode/
|   |-- tasks.json
|   |-- launch.json
|   |-- c_cpp_properties.json
|-- data/
|   |-- fields.csv
|   |-- bookings.csv
|-- docs/
|   |-- 00-tong-quan-project.md
|   |-- 01-san-pham-can-dat.md
|   |-- 02-luong-chuong-trinh.md
|   |-- 03-huong-dan-code-step-by-step.md
|   |-- 04-debug-loi-thuong-gap.md
|   |-- functions/
|-- src/
|   |-- app/
|   |   |-- main.cpp
|   |   |-- FootballApp.h
|   |   |-- FootballApp.cpp
|   |-- models/
|   |   |-- FootballField.h
|   |   |-- Booking.h
|   |-- managers/
|   |   |-- FieldManager.h
|   |   |-- FieldManager.cpp
|   |   |-- BookingManager.h
|   |   |-- BookingManager.cpp
|   |-- reports/
|   |   |-- Statistics.h
|   |   |-- Statistics.cpp
|   |-- utils/
|   |   |-- MenuUtils.h
|   |   |-- MenuUtils.cpp
|-- README.md
```

## 4. Dữ liệu chính

## 4. Các class chính

### FootballApp

Đại diện cho toàn bộ chương trình console.

```cpp
class FootballApp {
private:
    FieldManager fieldManager;
    BookingManager bookingManager;

public:
    void run();
};
```

### FootballField

Đại diện cho một sân bóng.

```cpp
class FootballField {
private:
    int id;
    string name;
    string type;
    double pricePerHour;
    string status;

public:
    int getId() const;
    void setId(int value);
};
```

### Booking

Đại diện cho một lịch đặt sân.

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
};
```

## 5. Luồng đơn giản

1. Chạy chương trình.
2. Chương trình hiển thị menu chính.
3. Người dùng chọn chức năng trong menu.
4. Function tương ứng được gọi và hiện phần TODO.
5. Nhóm lần lượt code các TODO để hoàn thiện sản phẩm.

Sau khi hoàn thiện, nhóm có thể bật lại auto-load khi bắt đầu và auto-save khi thoát trong `src/app/main.cpp`.
