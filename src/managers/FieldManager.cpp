#include "FieldManager.h"
#include "../utils/MenuUtils.h"

#include <iostream>

int FieldManager::generateNextId() const {
    // TODO Step 1: Duyet vector fields de tim id lon nhat.
    // TODO Step 2: Return maxId + 1 de tao id moi.
    return 1;
}

int FieldManager::findIndexById(int id) const {
    (void)id;

    // TODO Step 1: Dung vong lap for de duyet fields.
    // TODO Step 2: Neu fields[i].id == id thi return i.
    // TODO Step 3: Neu khong tim thay thi return -1.
    return -1;
}

void FieldManager::addField() {
    printTitle("Add New Field");

    // TODO Step 1: Tao bien FootballField field.
    // TODO Step 2: Gan id bang field.setId(generateNextId()).
    // TODO Step 3: Nhap name, type, pricePerHour, status roi gan bang setter.
    // TODO Step 4: fields.push_back(field).
    // TODO Step 5: In thong bao them thanh cong.

    std::cout << "[TODO] Hay code chuc nang them san trong FieldManager::addField().\n";
}

void FieldManager::displayFields() const {
    printTitle("Field List");

    // TODO Step 1: Neu fields.empty() thi in thong bao chua co du lieu.
    // TODO Step 2: In header bang: ID, Name, Type, Price/hour, Status.
    // TODO Step 3: Dung for-each de in tung FootballField trong fields.

    std::cout << "[TODO] Hay code chuc nang hien thi danh sach san.\n";
}

void FieldManager::editField() {
    printTitle("Edit Field");

    // TODO Step 1: Nhap id san can sua bang inputInt().
    // TODO Step 2: Goi findIndexById(id).
    // TODO Step 3: Neu index == -1 thi bao khong tim thay.
    // TODO Step 4: Neu tim thay thi nhap thong tin moi.
    // TODO Step 5: Gan thong tin moi vao fields[index].

    std::cout << "[TODO] Hay code chuc nang sua thong tin san.\n";
}

void FieldManager::deleteField() {
    printTitle("Delete Field");

    // TODO Step 1: Nhap id san can xoa bang inputInt().
    // TODO Step 2: Goi findIndexById(id).
    // TODO Step 3: Neu index == -1 thi bao khong tim thay.
    // TODO Step 4: Neu tim thay thi xoa bang fields.erase(fields.begin() + index).

    std::cout << "[TODO] Hay code chuc nang xoa san.\n";
}

bool FieldManager::exists(int fieldId) const {
    (void)fieldId;

    // TODO Step 1: Goi findIndexById(fieldId).
    // TODO Step 2: Return true neu index khac -1.
    return false;
}

bool FieldManager::isAvailable(int fieldId) const {
    (void)fieldId;

    // TODO Step 1: Tim san bang fieldId.
    // TODO Step 2: Return true neu san ton tai va status == "available".
    return false;
}

double FieldManager::getPricePerHour(int fieldId) const {
    (void)fieldId;

    // TODO Step 1: Tim san bang fieldId.
    // TODO Step 2: Neu tim thay thi return pricePerHour.
    // TODO Step 3: Neu khong tim thay thi return 0.
    return 0;
}

const std::vector<FootballField>& FieldManager::getFields() const {
    return fields;
}

bool FieldManager::loadFromFile(const std::string& filePath) {
    (void)filePath;

    // TODO Step 1: Mo file bang ifstream.
    // TODO Step 2: Xoa du lieu cu bang fields.clear().
    // TODO Step 3: Doc tung dong CSV: id,name,type,price,status.
    // TODO Step 4: Dung stringstream tach theo dau phay.
    // TODO Step 5: Chuyen id sang int, price sang double.
    // TODO Step 6: Push field vao vector fields.

    std::cout << "[TODO] Hay code load fields tu file CSV.\n";
    return false;
}

bool FieldManager::saveToFile(const std::string& filePath) const {
    (void)filePath;

    // TODO Step 1: Mo file bang ofstream.
    // TODO Step 2: Duyet vector fields.
    // TODO Step 3: Ghi moi san thanh mot dong CSV.

    std::cout << "[TODO] Hay code save fields ra file CSV.\n";
    return false;
}
