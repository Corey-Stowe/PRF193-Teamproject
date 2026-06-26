# 5. Menu and Debug Flow

## 1. File liên quan

- `src/app/main.cpp`
- `src/app/FootballApp.h`
- `src/app/FootballApp.cpp`
- `src/utils/MenuUtils.h`
- `src/utils/MenuUtils.cpp`
- `.vscode/tasks.json`
- `.vscode/launch.json`

## 2. Menu chính nằm ở đâu?

Menu chính nằm trong class `FootballApp`.

`main.cpp` chỉ làm nhiệm vụ tạo object và gọi `run()`:

```cpp
int main() {
    FootballApp app;
    app.run();
    return 0;
}
```

Các menu con:

- `FootballApp::showFieldMenu()`
- `FootballApp::showBookingMenu()`
- `FootballApp::showStatisticsMenu()`

## 3. Vì sao tách MenuUtils?

Người mới thường gặp lỗi khi nhập dữ liệu:

- Nhập chữ vào biến số.
- Nhập số xong bị skip dòng nhập text.
- Chương trình bị lặp vô hạn khi input sai.

Vì vậy project tạo sẵn:

- `inputInt()`
- `inputDouble()`
- `inputLine()`
- `pauseScreen()`
- `printTitle()`

## 4. Debug nên đặt breakpoint ở đâu?

Nếu test thêm sân:

- Đặt breakpoint tại `FieldManager::addField()`.

Nếu test đặt sân:

- Đặt breakpoint tại `BookingManager::bookField()`.

Nếu test đọc file:

- Đặt breakpoint tại `FieldManager::loadFromFile()`.
- Đặt breakpoint tại `BookingManager::loadFromFile()`.

Nếu test lưu file:

- Đặt breakpoint tại `FootballApp::saveAllData()`.

## 5. Step debug cơ bản

1. Bấm vào bên trái số dòng để tạo breakpoint.
2. Bấm `F5`.
3. Khi chương trình dừng ở breakpoint, xem giá trị biến ở panel debug.
4. Bấm `F10` để chạy từng dòng.
5. Bấm `F11` để đi vào function.
6. Bấm `Shift + F11` để đi ra khỏi function.
