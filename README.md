# Football Field Management

Project C++ console skeleton cho môn PRF193, quản lý sân bóng đá mini bằng file thuần túy.

## Mục tiêu

- Dễ chạy bằng CMD hoặc VS Code debug.
- Không dùng WinForms, SQLite, MySQL, SQL Server hay DBMS.
- Lưu dữ liệu bằng file text dạng CSV trong thư mục `data`.
- Code chia file rõ ràng, có comment `TODO Step` để người mới học theo từng bước.
- Đây là starter skeleton, không phải sản phẩm hoàn chỉnh. Nhóm sẽ tự code các phần TODO.
- Phù hợp làm theo nhóm: mỗi thành viên có thể phụ trách một module riêng.

## Cách chạy nhanh

1. Mở folder project bằng VS Code.
2. Cài MinGW-w64 nếu máy chưa có `g++` và `gdb`.
3. Bấm `Ctrl + Shift + B` để build.
4. Bấm `F5` để debug.

## File quan trọng

- `src/app/`: class `FootballApp` điều phối menu và chương trình.
- `src/models/`: class dữ liệu `FootballField`, `Booking`.
- `src/managers/`: logic quản lý sân và đặt sân.
- `src/reports/`: thống kê và báo cáo.
- `src/utils/`: nhập dữ liệu an toàn hơn cho người mới.
- `data/fields.csv`: dữ liệu sân.
- `data/bookings.csv`: dữ liệu đặt sân.
- `docs/`: tài liệu tiếng Việt.

## Trạng thái hiện tại

Project đã có sẵn:

- Cấu trúc folder theo module.
- Class model và class manager.
- Menu console.
- Cấu hình build/debug VS Code.
- Comment TODO hướng dẫn từng bước.

Project chưa code hoàn chỉnh:

- CRUD sân bóng.
- Đặt sân và hủy booking.
- Kiểm tra trùng giờ.
- Thống kê.
- Đọc/ghi file CSV.

Các phần này để thành viên trong nhóm tự triển khai theo tài liệu trong `docs`.

## Gợi ý chia việc nhóm

- Thành viên 1: `FieldManager` và tài liệu quản lý sân.
- Thành viên 2: `BookingManager` và tài liệu đặt sân.
- Thành viên 3: `Statistics` và tài liệu thống kê.
- Thành viên 4: `File handling`, debug guide, slide/demo script.

Khi ghép bài, ưu tiên merge từng module nhỏ, build lại ngay sau mỗi lần ghép.
