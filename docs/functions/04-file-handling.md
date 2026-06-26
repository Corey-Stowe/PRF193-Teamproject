# 4. File Handling

## 1. Chức năng làm gì?

Lưu và đọc dữ liệu bằng file text.

Project dùng 2 file:

- `data/fields.csv`
- `data/bookings.csv`

## 2. File code liên quan

- `src/managers/FieldManager.cpp`
- `src/managers/BookingManager.cpp`
- `src/app/main.cpp`

## 3. Format file fields.csv

Mỗi dòng là một sân:

```text
id,name,type,pricePerHour,status
```

Ví dụ:

```text
1,San A,5v5,200000,available
```

## 4. Format file bookings.csv

Mỗi dòng là một booking:

```text
id,fieldId,customerName,phone,date,startTime,endTime,totalPrice
```

Ví dụ:

```text
1,1,Nguyen Van A,0909123456,26/06/2026,18:00,20:00,400000
```

## 5. Function lưu file

### `FieldManager::saveToFile()`

Luồng code:

1. Mở file bằng `ofstream`.
2. Kiểm tra file mở được không.
3. Duyệt vector `fields`.
4. Ghi từng field ra một dòng.
5. Trả về `true` nếu thành công.

### `BookingManager::saveToFile()`

Tương tự, nhưng ghi vector `bookings`.

## 6. Function đọc file

### `FieldManager::loadFromFile()`

Luồng code:

1. Mở file bằng `ifstream`.
2. Clear vector cũ.
3. Đọc từng dòng bằng `getline`.
4. Dùng `stringstream` để tách theo dấu phẩy.
5. Chuyển `id` sang int bằng `stoi`.
6. Chuyển `pricePerHour` sang double bằng `stod`.
7. Push vào vector.

### `BookingManager::loadFromFile()`

Tương tự, nhưng đọc dữ liệu booking.

## 7. Lưu ý cho người mới

CSV trong project này là dạng đơn giản.

Không nên nhập dấu phẩy trong:

- Tên sân.
- Tên khách.
- Số điện thoại.

Vì dấu phẩy đang được dùng để tách cột.

