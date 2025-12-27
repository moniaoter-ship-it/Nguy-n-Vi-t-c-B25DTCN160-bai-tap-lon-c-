#include <iostream>
using namespace std;

/* ===== STRUCT CONG VIEC ===== */
struct Work {
    int id;
    string content;
    int hours;
    string date;
    string status; // Dang lam / Hoan thanh / Khong hoan thanh
};

/* ===== BIEN TOAN CUC ===== */
Work works[100];
int countWork = 0;
int nextId = 1;

/* ===== IN DONG KE ===== */
void printLine() {
    cout << "---------------------------------------------------------\n";
}

/* ===== IN TIEU DE BANG ===== */
void printHeader() {
    printLine();
    cout << "ID | Noi dung | Gio | Ngay tao | Trang thai\n";
    printLine();
}

/* ===== HIEN THI DANH SACH ===== */
void showAll() {
    if (countWork == 0) {
        cout << "Danh sach rong!\n";
        return;
    }

    printHeader();
    for (int i = 0; i < countWork; i++) {
        cout << works[i].id << " | "
             << works[i].content << " | "
             << works[i].hours << " | "
             << works[i].date << " | "
             << works[i].status << endl;
    }
    printLine();
}

/* ===== THEM CONG VIEC ===== */
void addWork() {
    Work w;
    w.id = nextId++;

    cout << "Nhap noi dung: ";
    cin.ignore();
    getline(cin, w.content);

    cout << "Nhap so gio: ";
    cin >> w.hours;

    cout << "Nhap ngay tao (dd/mm/yyyy): ";
    cin >> w.date;

    w.status = "Dang lam";

    works[countWork++] = w;
    cout << "Them cong viec thanh cong!\n";
}

/* ===== CAP NHAT NOI DUNG ===== */
void updateContent() {
    int id;
    cout << "Nhap ma cong viec: ";
    cin >> id;

    for (int i = 0; i < countWork; i++) {
        if (works[i].id == id) {
            cout << "Nhap noi dung moi: ";
            cin.ignore();
            getline(cin, works[i].content);
            cout << "Cap nhat thanh cong!\n";
            return;
        }
    }
    cout << "Khong tim thay cong viec!\n";
}

/* ===== DOI TRANG THAI ===== */
void changeStatus() {
    int id;
    cout << "Nhap ma cong viec: ";
    cin >> id;

    for (int i = 0; i < countWork; i++) {
        if (works[i].id == id) {
            if (works[i].status != "Dang lam") {
                cout << "Chi doi trang thai khi Dang lam!\n";
                return;
            }

            int c;
            cout << "1. Hoan thanh\n2. Khong hoan thanh\nChon: ";
            cin >> c;

            if (c == 1)
                works[i].status = "Hoan thanh";
            else
                works[i].status = "Khong hoan thanh";

            cout << "Doi trang thai thanh cong!\n";
            return;
        }
    }
    cout << "Khong tim thay cong viec!\n";
}

/* ===== LOC THEO TRANG THAI ===== */
void filterStatus() {
    int c;
    cout << "1. Dang lam\n2. Hoan thanh\n3. Khong hoan thanh\nChon: ";
    cin >> c;

    string s;
    if (c == 1) s = "Dang lam";
    else if (c == 2) s = "Hoan thanh";
    else s = "Khong hoan thanh";

    bool found = false;
    printHeader();

    for (int i = 0; i < countWork; i++) {
        if (works[i].status == s) {
            cout << works[i].id << " | "
                 << works[i].content << " | "
                 << works[i].hours << " | "
                 << works[i].date << " | "
                 << works[i].status << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Khong co cong viec nao!\n";

    printLine();
}

/* ===== MAIN ===== */
int main() {
    int choice;
    do {
        cout << "\n============= MENU ==============\n";
        cout << "1. Hien thi danh sach\n";
        cout << "2. Them cong viec\n";
        cout << "3. Cap nhat noi dung cong viec\n";
        cout << "4. Chuyen trang thai\n";
        cout << "5. Loc cong viec theo trang thai\n";
        cout << "6. Thoat\n";
        cout << "\n=================================\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
            case 1: showAll(); break;
            case 2: addWork(); break;
            case 3: updateContent(); break;
            case 4: changeStatus(); break;
            case 5: filterStatus(); break;
            case 6: cout << "Thoat chuong trinh!\n"; break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 6);

    return 0;
}

