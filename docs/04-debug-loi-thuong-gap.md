# Hướng dẫn debug và lỗi thường gặp

## 1. Không bấm F5 debug được

### Dấu hiệu

VS Code báo lỗi liên quan `g++`, `gdb`, hoặc `cppdbg`.

### Nguyên nhân thường gặp

- Chưa cài MinGW-w64.
- Đã cài nhưng chưa add vào PATH.
- Chưa cài extension C/C++ của Microsoft.

### Cách xử lý

1. Mở CMD.
2. Gõ:

```bat
g++ --version
gdb --version
```

Nếu CMD báo không nhận lệnh, cần cài MinGW-w64 hoặc thêm thư mục `bin` vào PATH.

## 2. Lỗi cannot open source file

### Dấu hiệu

VS Code gạch đỏ dòng `#include "FieldManager.h"`.

### Cách xử lý

- Mở đúng folder gốc của project, không mở riêng folder `src`.
- Kiểm tra file `.vscode/c_cpp_properties.json` có include path:

```json
"${workspaceFolder}/src"
```

## 3. Build lỗi undefined reference

### Dấu hiệu

Build báo kiểu:

```text
undefined reference to FieldManager::addField()
```

### Nguyên nhân

File `.cpp` có function đó chưa được compile.

### Cách xử lý

Kiểm tra `.vscode/tasks.json`, phần `args` phải có đủ:

```json
"src/app/main.cpp",
"src/app/FootballApp.cpp",
"src/managers/FieldManager.cpp",
"src/managers/BookingManager.cpp",
"src/reports/Statistics.cpp",
"src/utils/MenuUtils.cpp"
```

## 4. Chương trình không đọc được file data

### Dấu hiệu

App hiện:

```text
Cannot load fields file.
Cannot load bookings file.
```

### Nguyên nhân

Chạy chương trình sai working directory.

### Cách xử lý

Trong `.vscode/launch.json`, kiểm tra:

```json
"cwd": "${workspaceFolder}"
```

Nếu chạy bằng CMD, hãy đứng ở folder project rồi chạy:

```bat
football_manager.exe
```

## 5. Nhập số xong bị bỏ qua nhập chữ

### Dấu hiệu

Sau khi nhập số, dòng nhập tên bị skip.

### Nguyên nhân

`cin >> number` để lại ký tự Enter trong bộ đệm.

### Cách xử lý

Trong project đã có xử lý bằng:

```cpp
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
```

Khi tự viết thêm input, nên dùng lại `inputInt()`, `inputDouble()`, `inputLine()`.

## 6. Lỗi khi đọc file CSV

### Dấu hiệu

Chương trình crash khi load file.

### Nguyên nhân thường gặp

- Dòng trong CSV thiếu cột.
- Cột cần số nhưng lại chứa chữ.
- Có dấu phẩy trong tên khách hoặc tên sân.

### Cách xử lý beginner

- Giữ dữ liệu đơn giản, không nhập dấu phẩy trong tên.
- Mỗi dòng phải đủ cột.
- Nếu file hỏng, sửa lại theo mẫu.

Mẫu `fields.csv`:

```text
1,San A,5v5,200000,available
```

Mẫu `bookings.csv`:

```text
1,1,Nguyen Van A,0909123456,26/06/2026,18:00,20:00,400000
```
