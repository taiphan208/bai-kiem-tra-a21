
#include <iostream>
using namespace std;

int main() {
    int n;

    // Nhap so luot gui xe
    cout << "Nhap so luot gui xe: ";

    if (!(cin >> n) || n < 0 || n > 50) {
        cout << "So luot khong hop le";
        return 0;
    }

    int ma_ve, gio_vao, gio_ra;
    int so_gio, phi;

    int tong_so_gio = 0;
    int tong_doanh_thu = 0;
    int so_luot_hop_le = 0;
    int so_luot_doc_duoc = 0;
    int so_luot_cham_tran = 0;

    int phi_lon_nhat = -1;
    int ma_ve_lon_nhat = 0;

    // Doc thong tin tung luot gui xe
    for (int i = 1; i <= n; i++) {

        if (!(cin >> ma_ve >> gio_vao >> gio_ra)) {
            cout << "Canh bao: nhap loi hoac thieu du lieu (doc duoc "
                 << so_luot_doc_duoc << "/" << n << " luot)\n";
            break;
        }

        so_luot_doc_duoc++;

        // Kiem tra du lieu
        if (ma_ve <= 0 || gio_vao < 0 || gio_vao > 23 ||
            gio_ra < 0 || gio_ra > 23 || gio_ra < gio_vao) {

            cout << "Ve " << ma_ve
                 << ": du lieu khong hop le\n";

            continue;
        }

        // Tinh so gio gui xe
        so_gio = gio_ra - gio_vao;

        // Tinh phi gui xe
        if (so_gio <= 2) {
            phi = 5000;
        } else {
            phi = 5000 + (so_gio - 2) * 3000;
        }

        // Gioi han phi toi da 30000 dong
        if (phi > 30000) {
            phi = 30000;
        }

        // In ket qua tung ve
        cout << "Ve " << ma_ve << ": "
             << so_gio << " gio, "
             << phi << " dong\n";

        // Cap nhat tong so gio va doanh thu
        tong_so_gio += so_gio;
        tong_doanh_thu += phi;
        so_luot_hop_le++;

        // Tim ve co phi cao nhat
        // Neu bang nhau thi giu ve doc truoc
        if (phi > phi_lon_nhat) {
            phi_lon_nhat = phi;
            ma_ve_lon_nhat = ma_ve;
        }

        // Dem so luot cham tran
        if (phi == 30000) {
            so_luot_cham_tran++;
        }
    }

    // Thong ke ket qua
    if (so_luot_hop_le == 0) {
        cout << "Khong co du lieu hop le";
    } else {
        cout << "Tong so gio: " << tong_so_gio << "\n";
        cout << "Tong doanh thu: " << tong_doanh_thu << "\n";
        cout << "Ve co phi lon nhat: " << ma_ve_lon_nhat << "\n";
        cout << "So luot cham tran: " << so_luot_cham_tran;
    }

    return 0;
}
