# Wiki sơ lược project

## Project name

Football Field Management.

## Project purpose

Ứng dụng console giúp quản lý sân bóng đá mini, lịch đặt sân và thống kê cơ bản.

## Main users

- Nhân viên quản lý sân.
- Sinh viên demo project C++ beginner.

## Main data

### Field

Thông tin sân gồm:

- ID.
- Tên sân.
- Loại sân.
- Giá theo giờ.
- Trạng thái.

### Booking

Thông tin đặt sân gồm:

- ID booking.
- ID sân.
- Tên khách.
- Số điện thoại.
- Ngày đặt.
- Giờ bắt đầu.
- Giờ kết thúc.
- Tổng tiền.

## Main modules

### FieldManager

Quản lý vector sân bóng.

### BookingManager

Quản lý vector booking và kiểm tra trùng giờ.

### Statistics

Tạo báo cáo từ dữ liệu sân và booking.

### MenuUtils

Hỗ trợ nhập dữ liệu và in tiêu đề menu.

## Storage

Dữ liệu được lưu vào file CSV:

- `fields.csv`.
- `bookings.csv`.

## Beginner learning goals

Sau khi làm project này, người học hiểu được:

- Struct trong C++.
- Class đơn giản.
- Vector.
- Function.
- Tách file `.h` và `.cpp`.
- Đọc ghi file.
- Menu console.
- Debug bằng breakpoint.

