# Luồng chương trình

## 1. Luồng tổng quát

```text
Start
  |
  v
Load fields.csv và bookings.csv
  |
  v
Hiển thị menu chính
  |
  v
Người dùng chọn chức năng
  |
  v
Thực hiện chức năng
  |
  v
Quay lại menu chính
  |
  v
Khi thoát: save data
  |
  v
End
```

## 2. Luồng quản lý sân

```text
Main menu
  |
  v
Football Field Data Management
  |
  |-- Add new field
  |-- Display field list
  |-- Edit field information
  |-- Delete field
```

Dữ liệu thay đổi trong `vector<FootballField> fields`.

## 3. Luồng đặt sân

```text
Booking Management
  |
  v
Book a field
  |
  v
Nhập field ID
  |
  v
Kiểm tra sân tồn tại?
  |
  v
Kiểm tra sân available?
  |
  v
Nhập thông tin khách và giờ đặt
  |
  v
Kiểm tra trùng giờ?
  |
  v
Tính tổng tiền
  |
  v
Thêm booking vào vector
```

## 4. Luồng lưu file

```text
Save data to file
  |
  |-- FieldManager::saveToFile("data/fields.csv")
  |-- BookingManager::saveToFile("data/bookings.csv")
```

Mỗi object được ghi thành một dòng CSV.

Ví dụ `fields.csv`:

```text
1,San A,5v5,200000,available
```

Ví dụ `bookings.csv`:

```text
1,1,Nguyen Van A,0909123456,26/06/2026,18:00,20:00,400000
```

## 5. Luồng đọc file

```text
Load data from file
  |
  |-- Mở file
  |-- Đọc từng dòng
  |-- Tách dữ liệu bằng dấu phẩy
  |-- Chuyển string sang int/double nếu cần
  |-- Push vào vector
```

