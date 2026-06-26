# Sản phẩm cần đạt được

## 0. Trạng thái bộ source hiện tại

Bộ source hiện tại là skeleton/starter code, không phải project hoàn chỉnh.

Đã có sẵn:

- Cấu trúc folder.
- File `.h` và `.cpp`.
- Struct, class, function name.
- Menu console.
- Comment `TODO Step`.
- Cấu hình VS Code debug.

Nhóm cần tự code:

- Logic thêm/sửa/xóa/hiển thị sân.
- Logic đặt sân/hủy booking/xem booking.
- Logic kiểm tra trùng giờ.
- Logic thống kê.
- Logic đọc/ghi file CSV.

## 1. Yêu cầu bắt buộc

Project cần đạt các điểm sau:

- Chạy bằng CMD/console.
- Code bằng C++.
- Không dùng WinForms.
- Không dùng SQLite hoặc bất kỳ DBMS nào.
- Có đọc và ghi file thuần túy.
- Có menu rõ ràng.
- Có thể debug bằng VS Code.
- Có tài liệu tiếng Việt giải thích code và luồng xử lý.

## 2. Chức năng bắt buộc

### 1. Football Field Data Management

- Add new field.
- Display field list.
- Edit field information.
- Delete field.

### 2. Booking Management

- Book a field.
- Cancel booking.
- View current bookings.

### 3. Statistics and Reports

- Field usage statistics.
- Peak hours report.

### 4. File Handling

- Save data to file.
- Load data from file.

## 3. Kết quả demo mong muốn

Khi chạy app, màn hình chính hiển thị:

```text
===== FOOTBALL FIELD MANAGEMENT =====
1. Football Field Data Management
2. Booking Management
3. Statistics and Reports
4. Save data to file
5. Load data from file
0. Exit
Choose:
```

Người dùng chọn số để vào từng chức năng.

## 4. Tiêu chí code dễ hiểu

- Mỗi chức năng nằm trong function riêng.
- Dữ liệu sân nằm trong `FieldManager`.
- Dữ liệu booking nằm trong `BookingManager`.
- Thống kê nằm trong `Statistics`.
- Nhập dữ liệu dùng các hàm trong `MenuUtils`.
- Có comment `TODO Step` để biết thứ tự làm.

## 5. Điều chưa cần làm ở level beginner

Các phần sau không bắt buộc:

- Đăng nhập tài khoản.
- Phân quyền admin/user.
- Giao diện đồ họa.
- Database thật.
- Validate ngày giờ quá phức tạp.
- Tìm kiếm nâng cao.
- Xuất báo cáo Excel/PDF.

## 6. Sản phẩm nhóm cần nộp

Nên chuẩn bị đủ các phần sau:

- Source code C++ chạy được.
- File dữ liệu mẫu trong `data`.
- Tài liệu giải thích project trong `docs`.
- Bảng phân công thành viên.
- Kịch bản demo ngắn.
- Danh sách lỗi đã gặp và cách debug.

## 7. Gợi ý phân công thành viên

### Thành viên 1: Field module

Phụ trách:

- `FootballField.h`
- `FieldManager.h`
- `FieldManager.cpp`
- `docs/functions/01-football-field-data-management.md`

### Thành viên 2: Booking module

Phụ trách:

- `Booking.h`
- `BookingManager.h`
- `BookingManager.cpp`
- `docs/functions/02-booking-management.md`

### Thành viên 3: Statistics module

Phụ trách:

- `Statistics.h`
- `Statistics.cpp`
- `docs/functions/03-statistics-and-reports.md`

### Thành viên 4: Integration, file, document, demo

Phụ trách:

- `main.cpp`
- `MenuUtils.h`
- `MenuUtils.cpp`
- `.vscode`
- `docs/04-debug-loi-thuong-gap.md`
- README và demo script.
