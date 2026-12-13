#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

    string username, password;
    int pilihLogin;
    bool login = false;

    vector<string> nama = {"azka", "revandi", "kothir", "azizan"};
    vector<string> sandi = {"azka123", "revandi123", "kothir123", "azizan123"};

    // MENU LOGIN
    while (login == false) {

        cout << "============================" << endl;
        cout << "       LOGIN WARUNG         " << endl;
        cout << "============================" << endl;
        cout << "1. Login" << endl;
        cout << "2. Buat Akun" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilihLogin;

        if (pilihLogin == 1) {

            cout << "Username: ";
            cin >> username;

            cout << "Password: ";
            cin >> password;

            for (int i = 0; i < nama.size(); i++) {
                if (username == nama[i] && password == sandi[i]) {
                    login = true;
                    break;
                }
            }

            if (login == true) {
                cout << "Login berhasil!" << endl;
                cout << "Selamat datang " << username << endl;
            }
            else {
                cout << "Username atau password salah!" << endl;
            }
        }

        else if (pilihLogin == 2) {

            cout << "Buat Username: ";
            cin >> username;

            bool ada = false;

            for (int i = 0; i < nama.size(); i++) {
                if (username == nama[i]) {
                    ada = true;
                }
            }

            if (ada == true) {
                cout << "Username sudah digunakan!" << endl;
            }
            else {
                cout << "Buat Password: ";
                cin >> password;

                nama.push_back(username);
                sandi.push_back(password);

                cout << "Akun berhasil dibuat!" << endl;
            }
        }

        else if (pilihLogin == 0) {
            cout << "Program selesai." << endl;
            return 0;
        }

        else {
            cout << "Pilihan tidak tersedia!" << endl;
        }
    }

    // MENU MAKANAN

    int pilih, jumlah, harga;
    int total = 0;

    while (true) {

        cout << "\n===============================" << endl;
        cout << "       WARUNG MAKAN SEDERHANA  " << endl;
        cout << "===============================" << endl;
        cout << "1. Soto          - Rp 15000" << endl;
        cout << "2. Rawon         - Rp 20000" << endl;
        cout << "3. Bakso         - Rp 12000" << endl;
        cout << "4. Nasi Goreng   - Rp 15000" << endl;
        cout << "5. Mie Ayam      - Rp 13000" << endl;
        cout << "0. Selesai Pesan" << endl;

        cout << "Pilih menu: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Jumlah Soto: ";
            cin >> jumlah;
            harga = 15000 * jumlah;
        }
        else if (pilih == 2) {
            cout << "Jumlah Rawon: ";
            cin >> jumlah;
            harga = 20000 * jumlah;
        }
        else if (pilih == 3) {
            cout << "Jumlah Bakso: ";
            cin >> jumlah;
            harga = 12000 * jumlah;
        }
        else if (pilih == 4) {
            cout << "Jumlah Nasi Goreng: ";
            cin >> jumlah;
            harga = 15000 * jumlah;
        }
        else if (pilih == 5) {
            cout << "Jumlah Mie Ayam: ";
            cin >> jumlah;
            harga = 13000 * jumlah;
        }
        else if (pilih == 0) {
            break;
        }
        else {
            cout << "Menu tidak tersedia!" << endl;
            continue;
        }

        if (jumlah <= 0) {
            cout << "Jumlah harus lebih dari 0!" << endl;
            continue;
        }

        total = total + harga;

        cout << "Subtotal: Rp " << harga << endl;
    }

    // SELESAI

    cout << "\n===============================" << endl;
    cout << "Total pesanan: Rp " << total << endl;
    cout << "Terima kasih sudah pesan di warung kami!" << endl;
    cout << "Selamat menikmati makanan Anda." << endl;
    cout << "===============================" << endl;

    return 0;
}
