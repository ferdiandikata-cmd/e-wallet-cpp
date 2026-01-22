#include <iostream>
using namespace std;

int main() {
    const int JUMLAH_USER = 3;

    // ARRAY
    string bank[JUMLAH_USER] = {"BNI", "BCA", "BRI"};
    int id[JUMLAH_USER]    = {1, 2, 3,};
    int pin[JUMLAH_USER]   = {1111, 2222, 3333};
    int saldo[JUMLAH_USER] = {50000, 30000, 10000};

    int loginID, loginPIN;
    int menu;
    int indexUser = -1;

    cout << "Masukkan ID: ";
    cin >> loginID;
    cout << "Masukkan PIN: ";
    cin >> loginPIN;

    // PERCABANGAN (LOGIN)
    for (int i = 0; i < JUMLAH_USER; i++) {
        if (loginID == id[i] && loginPIN == pin[i]) {
            indexUser = i;
            break;
        }
    }

    if (indexUser == -1) {
        cout << "Login gagal!\n";
        return 0;
    }

    // PERULANGAN MENU
    do {
        cout << "\n1. Cek Saldo\n2. Top-Up\n3. Transfer\n4. Keluar\nPilih: ";
        cin >> menu;

        if (menu == 1) {
            cout << "Saldo: " << saldo[indexUser] << endl;
        }
        else if (menu == 2) {
            int jumlah;
            cout << "Jumlah Top-Up: ";
            cin >> jumlah;
            saldo[indexUser] += jumlah;
        }
        else if (menu == 3) {
            int tujuan, jumlah;
            cout << "List Bank Tujuan: \n";
            for (int i = 0; i <= JUMLAH_USER; i++)
            {
                cout << bank[i];
                cout << endl;
            }
            
            cout << endl;
            cout << "ID Tujuan: ";
            cin >> tujuan;
            cout << "Jumlah: ";
            cin >> jumlah;

            int indexTujuan = -1;

            for (int i = 0; i < JUMLAH_USER; i++) {
                if (tujuan == id[i]) {
                    indexTujuan = i;
                    break;
                }
            }

            if (indexTujuan == -1) {
                cout << "ID tujuan tidak ditemukan!\n";
            }
            else if (saldo[indexUser] < jumlah) {
                cout << "Saldo tidak cukup!\n";
            }
            else {
                saldo[indexUser] -= jumlah;
                saldo[indexTujuan] += jumlah;
                cout << "Transfer berhasil!\n";
            }
        }

    } while (menu != 4);

     return 0;
}
