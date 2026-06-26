# 1. Football Field Data Management

## 1. Chức năng làm gì?

Quản lý thông tin sân bóng:

- Thêm sân mới.
- Hiển thị danh sách sân.
- Sửa thông tin sân.
- Xóa sân.

## 2. File liên quan

- `src/models/FootballField.h`
- `src/managers/FieldManager.h`
- `src/managers/FieldManager.cpp`
- `data/fields.csv`

## 3. Class liên quan

### FootballField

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
    string getName() const;
    void setName(const string& value);
};
```

### FieldManager

```cpp
class FieldManager {
private:
    vector<FootballField> fields;

public:
    void addField();
    void displayFields() const;
    void editField();
    void deleteField();
};
```

## 4. Function chính

### `addField()`

Luồng code:

1. Tạo biến `FootballField field`.
2. Sinh ID mới bằng `generateNextId()`.
3. Gán ID bằng `field.setId(...)`.
4. Nhập tên sân và gán bằng `setName()`.
5. Nhập loại sân và gán bằng `setType()`.
6. Nhập giá theo giờ và gán bằng `setPricePerHour()`.
7. Nhập trạng thái và gán bằng `setStatus()`.
8. `push_back(field)` vào vector.

### `displayFields()`

Luồng code:

1. Kiểm tra vector rỗng không.
2. In tiêu đề bảng.
3. Dùng vòng lặp `for` để in từng sân.

### `editField()`

Luồng code:

1. Nhập ID sân cần sửa.
2. Tìm vị trí bằng `findIndexById()`.
3. Nếu không tìm thấy thì báo lỗi.
4. Nếu tìm thấy thì nhập lại thông tin mới.
5. Gán thông tin mới vào phần tử trong vector.

### `deleteField()`

Luồng code:

1. Nhập ID sân cần xóa.
2. Tìm vị trí bằng `findIndexById()`.
3. Nếu không tìm thấy thì báo lỗi.
4. Nếu tìm thấy thì dùng `fields.erase(fields.begin() + index)`.

## 5. Step để tự code lại

1. Code `FootballField.h` theo hướng class có private fields, getter, setter.
2. Code `FieldManager.h` với danh sách function.
3. Code `displayFields()` trước.
4. Code `addField()`.
5. Code `findIndexById()`.
6. Code `editField()`.
7. Code `deleteField()`.
8. Code `saveToFile()`.
9. Code `loadFromFile()`.
