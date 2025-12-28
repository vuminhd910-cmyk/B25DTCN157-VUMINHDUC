#include <iostream>
#include <vector>
#include <string>

using namespace std;
class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee() {
        id = 0;
        name = "";
        salary = 0.0;
    }

    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    void input(int nextId) {
        this->id = nextId;
        cin.ignore(); 
        cout << "Nhap ten nhan vien: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id << " - Ten: " << name << " - Luong: " << (long long)salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }
};

class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    EmployeeManager() {
        nextId = 3001;
    }
    void addEmployee() {
        Employee emp;
        emp.input(nextId);
        list.push_back(emp);
        nextId++; 
        cout << "Them nhan vien thanh cong!\n";
    }

    void showAll() {
        if (list.empty()) {
            cout << "Danh sach nhan vien dang trong!\n";
            return;
        }
        cout << "--- DANH SACH NHAN VIEN ---\n";
        for (int i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }
    }
    void updateSalaryById() {
        int searchId;
        cout << "Nhap ID nhan vien can cap nhat luong: ";
        cin >> searchId;

        bool found = false;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == searchId) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                cout << "Cap nhat thanh cong!\n";
                found = true;
                break;
            }
        }
        if (!found) cout << "Loi: Khong tim thay ID " << searchId << endl;
    }
    void deleteById() {
        int searchId;
        cout << "Nhap ID nhan vien can xoa: ";
        cin >> searchId;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == searchId) {
                list.erase(list.begin() + i);
                cout << "Xoa nhan vien thanh cong!\n";
                return;
            }
        }
        cout << "Loi: Khong tim thay ID " << searchId << " de xoa.\n";
    }
    void menu() {
        int choice;
        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Lua chon cua ban: ";
            cin >> choice;

            switch (choice) {
                case 1: addEmployee(); break;
                case 2: showAll(); break;
                case 3: updateSalaryById(); break;
                case 4: deleteById(); break;
                case 5: cout << "Tam biet!\n"; break;
                default: cout << "Lua chon sai, vui long nhap lai!\n";
            }
        } while (choice != 5);
    }
};

int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}

