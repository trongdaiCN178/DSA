/*
 * TỔNG HỢP BÀI TẬP PTIT (49 bài) - GỘP THÀNH MỘT FILE
 *
 * Mỗi bài được đặt trong một namespace riêng (tên hàm/biến không bị trùng nhau),
 * hàm main() ban đầu của mỗi bài được đổi tên thành run().
 *
 * CÁCH DÙNG: số đầu tiên đọc từ input là số thứ tự bài cần chạy, phần còn lại là input của bài đó.
 *   Ví dụ: 12 (rồi đến input của bài 12)
 *
 * DANH SÁCH BÀI:
 *    1. ToHopXaCach
 *    2. DayConCokPhanTu
 *    3. LietKeToHop
 *    4. DatTen
 *    5. ToHopCoThuTuFIbo
 *    6. LietKeBoKsoTuNSoNguyenDuongDauTien
 *    7. LietKeTapCon2
 *    8. thuchanh1
 *    9. SoThuTuToHop
 *   10. ToHopKhoangCachK
 *   11. ToHopCoSoM
 *   12. BaiToanToHop
 *   13. ToHopChan
 *   14. ToHopNguoc
 *   15. ToHopNguyenTo
 *   16. ToHop
 *   17. ToHopUuTienChan
 *   18. ToHopCoThuTuNguyenTo
 *   19. CayNhiPhanTimKiem
 *   20. CayNhiPhanTimKiem2
 *   21. XayDungCayNhiPhanTimKiem-DuyetTruoc
 *   22. XayDungCayNhiPhanTimKiem-DuyetNRL
 *   23. XayDungCayNhiPhanTimKiem-DuyetTheoMuc
 *   24. Bai14_inNutLa
 *   25. bai23_CayNhiPhanStringDuyetRNL
 *   26. Bai16_DuyetReverseLevelOrder
 *   27. Bai17_FullBinaryTree
 *   28. Bai18_KiemTraGiongNhau2CayNhiPhan
 *   29. Bai15_DuyetInOrder
 *   30. DaoTu
 *   31. BieuThucDungDaiNhat
 *   32. DanhSoThuTuCapDauNgoac
 *   33. KiemTraBieuThucSoHoc
 *   34. DuongDiDFS
 *   35. KiemTraCacCapDauNgoac
 *   36. DiTheoBFSVoiDoThiVoHuong
 *   37. DuongDiBFS
 *   38. DuongDiBFS-2
 *   39. ChuyenDanhSachCanhSangDanhSachKe
 *   40. DemSoNgoacDoiChieu
 *   41. NgoacDungDaiNhat
 *   42. NhipChungKhoan
 *   43. DinhThat
 *   44. DuongDiTheoDFSVoiDoThiVoHuong
 *   45. KiemTraDayNgoacDung
 *   46. PhanTuBenPhaiDauTienLonHon
 *   47. TinhGiaTriBieuThucHauTo-1
 *   48. TinhGiaTriBieuThucHauTo-2
 *   49. TinhGiaTriBieuThucHauToHoacTienTo
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== [01] ToHopXaCach.cpp ====================
namespace bai01_ToHopXaCach {
/*
 * BÀI: TỔ HỢP XA CÁCH
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê theo thứ tự từ điển tất cả các tổ hợp chập k của 1, 2, ..., n
 * sao cho tổng khoảng cách giữa các phần tử liền kề (tổng của a[i] - a[i-1], i = 2..k) lớn hơn k.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp thỏa mãn, các số cách nhau một dấu cách.
 */
int n, k;
int a[100];

void xuLy() {
    int tongKhoangCach = 0;

    for (int i = 2; i <= k; i++) {
        tongKhoangCach = tongKhoangCach + a[i] - a[i - 1];
    }

    if (tongKhoangCach > k) {
        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai01_ToHopXaCach

// ==================== [02] DayConCokPhanTu.cpp ====================
namespace bai02_DayConCokPhanTu {
/*
 * BÀI: DÃY CON CÓ K PHẦN TỬ
 *
 * ĐỀ BÀI:
 * Cho dãy gồm n số nguyên và số k. Liệt kê tất cả các dãy con gồm k phần tử của dãy đã cho
 * (các phần tử trong mỗi dãy con được sắp xếp tăng dần). Các dãy con in ra theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: hai số n, k.
 * Dòng 2: n số nguyên của dãy.
 *
 * OUTPUT:
 * Mỗi dòng in một dãy con, các số cách nhau một dấu cách.
 */
int n, k;
int a[100];
int b[100];

vector<string> ds;

void xuly()
{
    string s = "";

    for (int i = 1; i <= k; i++)
    {
        s += to_string(a[b[i]]);

        if (i < k)
        {
            s += " ";
        }
    }

    ds.push_back(s);
}

void quaylui(int i)
{
    int batDau;

    if (i == 1)
    {
        batDau = 1;
    }
    else
    {
        batDau = b[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++)
    {
        b[i] = j;

        if (i == k)
        {
            xuly();
        }
        else
        {
            quaylui(i + 1);
        }
    }
}

int run()
{
    cin >> n >> k;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    sort(a + 1, a + n + 1);

    quaylui(1);

    sort(ds.begin(), ds.end());

    for (int i = 0; i < ds.size(); i++)
    {
        cout << ds[i] << '\n';
    }

    return 0;
}
} // namespace bai02_DayConCokPhanTu

//TapConXauKiTu


#include <iostream>
#include <string>
using namespace std;

int n;
string s;
char a[20];
int dem;
bool dau;

void xuLy() {
    if (!dau) {
        cout << " ";
    }

    for (int i = 1; i <= dem; i++) {
        cout << a[i];
    }

    dau = false;
}

void quaylui(int i) {
    for (int j = i; j < n; j++) {
        dem++;
        a[dem] = s[j];

        xuLy();

        quaylui(j + 1);

        dem--;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> s;

        n = s.length();
        dem = 0;
        dau = true;

        quaylui(0);

        cout << '\n';
    }

    return 0;
}


// Dayconcokphantutangdan

#include <iostream>
#include <algorithm>
using namespace std;

int n, k;
int a[100];
int x[100];
int vt[100];

void xuLy() {
    for (int i = 1; i <= k; i++) {
        cout << a[x[i]];

        if (i < k) {
            cout << " ";
        }
    }

    cout << '\n';
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = vt[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        vt[i] = j;
        x[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n >> k;

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        sort(a + 1, a + n + 1);

        quaylui(1);
    }

    return 0;
}

// LietKeXauKiTu

#include <iostream>
using namespace std;

char c;
int k;
char a[100];

// Ham xu ly
void xuLy() {
    for (int i = 1; i <= k; i++) {
        cout << a[i];
    }

    cout << '\n';
}

// Ham quay lui
void quaylui(int i) {
    char batDau;

    if (i == 1) {
        batDau = 'A';
    } else {
        batDau = a[i - 1];
    }

    for (char j = batDau; j <= c; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> c >> k;

    quaylui(1);

    return 0;
}

// Day Con Tong Bang K


#include <iostream>
#include <algorithm>
using namespace std;

int n, k;
int a[100];
int x[100];

int dem = 0;
int tong = 0;
bool coKetQua = false;

void xuLy() {
    if (coKetQua == true) {
        cout << " ";
    }

    cout << "[";

    for (int i = 1; i <= dem; i++) {
        cout << x[i];

        if (i < dem) {
            cout << " ";
        }
    }

    cout << "]";

    coKetQua = true;
}

void quaylui(int i) {
    for (int j = i; j <= n; j++) {
        if (tong + a[j] <= k) {
            dem++;
            x[dem] = a[j];
            tong = tong + a[j];

            if (tong == k) {
                xuLy();
            } else {
                quaylui(j + 1);
            }

            tong = tong - a[j];
            dem--;
        }
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n >> k;

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        sort(a + 1, a + n + 1);

        dem = 0;
        tong = 0;
        coKetQua = false;

        quaylui(1);

        if (coKetQua == false) {
            cout << -1;
        }

        cout << '\n';
    }

    return 0;
}

// DayConTangDan


#include <iostream>
#include <string>
#include <set>
using namespace std;

int n;
int a[100];
int x[100];
int dem = 0;

set<string> ketQua;

// Ham xu ly
void xuLy() {
    string s = "";

    for (int i = 1; i <= dem; i++) {
        s += to_string(x[i]);

        if (i < dem) {
            s += " ";
        }
    }

    ketQua.insert(s);
}

// Ham quay lui
void quaylui(int i) {
    for (int j = i; j <= n; j++) {
        if (dem == 0 || a[j] > x[dem]) {
            dem++;
            x[dem] = a[j];

            if (dem >= 2) {
                xuLy();
            }

            quaylui(j + 1);

            dem--;
        }
    }
}

int main() {
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    quaylui(1);

    for (string s : ketQua) {
        cout << s << '\n';
    }

    return 0;
}

// DayConCoTongLE


#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;

int n;
int a[100];
int x[100];

int dem = 0;
int tong = 0;

set<vector<int>> ketQua;

// Ham xu ly
void xuLy() {
    if (tong % 2 != 0) {
        vector<int> s;

        for (int i = 1; i <= dem; i++) {
            s.push_back(x[i]);
        }

        ketQua.insert(s);
    }
}

// Ham quay lui
void quaylui(int i) {
    for (int j = i; j <= n; j++) {
        dem++;
        x[dem] = a[j];
        tong = tong + a[j];

        xuLy();

        quaylui(j + 1);

        tong = tong - a[j];
        dem--;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        // Sap xep mang giam dan
        sort(a + 1, a + n + 1, greater<int>());

        dem = 0;
        tong = 0;
        ketQua.clear();

        quaylui(1);

        for (vector<int> s : ketQua) {
            for (int i = 0; i < s.size(); i++) {
                cout << s[i];

                if (i < s.size() - 1) {
                    cout << " ";
                }
            }

            cout << '\n';
        }
    }

    return 0;
}


//DayConCoTongNguyenTo


#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;

int n;
int a[100];
int x[100];

int dem = 0;
int tong = 0;

set<vector<int>> ketQua;

bool nguyenTo(int n) {
    if (n < 2) {
        return false;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

void xuLy() {
    if (nguyenTo(tong)) {
        vector<int> s;

        for (int i = 1; i <= dem; i++) {
            s.push_back(x[i]);
        }

        ketQua.insert(s);
    }
}

void quaylui(int i) {
    for (int j = i; j <= n; j++) {
        dem++;
        x[dem] = a[j];
        tong = tong + a[j];

        xuLy();

        quaylui(j + 1);

        tong = tong - a[j];
        dem--;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        sort(a + 1, a + n + 1, greater<int>());

        dem = 0;
        tong = 0;
        ketQua.clear();

        quaylui(1);

        for (vector<int> s : ketQua) {
            for (int i = 0; i < s.size(); i++) {
                cout << s[i];

                if (i < s.size() - 1) {
                    cout << " ";
                }
            }

            cout << '\n';
        }
    }

    return 0;
}

// ==================== [03] LietKeToHop.cpp ====================
namespace bai03_LietKeToHop {
/*
 * BÀI: LIỆT KÊ TỔ HỢP
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê tất cả các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng hai số n, k.
 *
 * OUTPUT:
 * Với mỗi test, in ra trên một dòng các tổ hợp (mỗi tổ hợp viết liền các chữ số), các tổ hợp cách nhau một dấu cách.
 */
int n, k;
int a[20];
bool dau;

void quaylui(int i)
{
    for (int j = a[i - 1] + 1; j <= n - k + i; j++)
    {
        a[i] = j;

        if (i == k)
        {
            if (dau) cout << " ";

            for (int t = 1; t <= k; t++)
            {
                cout << a[t];
            }

            dau = true;
        }
        else
        {
            quaylui(i + 1);
        }
    }
}

void xuly()
{
    a[0] = 0;
    dau = false;

    quaylui(1);
}

int run()
{
    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> k;

        xuly();

        cout << '\n';
    }

    return 0;
}
} // namespace bai03_LietKeToHop

// ==================== [04] DatTen.cpp ====================
namespace bai04_DatTen {
/*
 * BÀI: ĐẶT TÊN
 *
 * ĐỀ BÀI:
 * Cho n tên (có thể trùng nhau). Hãy loại bỏ các tên trùng, sắp xếp các tên còn lại theo thứ tự từ điển,
 * sau đó liệt kê tất cả các cách chọn ra k tên khác nhau (không quan tâm thứ tự chọn) theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: hai số n, k.
 * Dòng 2 (hoặc các dòng tiếp): n tên.
 *
 * OUTPUT:
 * Mỗi dòng in một cách chọn gồm k tên, cách nhau một dấu cách.
 * Nếu số tên phân biệt nhỏ hơn k thì không in gì.
 */
int n, k;
string a[30];
string x[30];

void sapxep()
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                string temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

void loaiTrung()
{
    int m = 0;

    for (int i = 0; i < n; i++)
    {
        if (i == 0 || a[i] != a[i - 1])
        {
            a[m] = a[i];
            m++;
        }
    }

    n = m;
}

void xuly(int i)
{
    if (i > k)
    {
        for (int j = 1; j <= k; j++)
        {
            cout << x[j];

            if (j < k)
            {
                cout << " ";
            }
        }

        cout << endl;
    }
}

void quaylui(int i)
{
    if (i > k)
    {
        xuly(i);
        return;
    }

    int batdau;

    if (i == 1)
    {
        batdau = 0;
    }
    else
    {
        batdau = 0;

        for (int j = 0; j < n; j++)
        {
            if (a[j] == x[i - 1])
            {
                batdau = j + 1;
                break;
            }
        }
    }

    for (int j = batdau; j < n; j++)
    {
        x[i] = a[j];
        quaylui(i + 1);
    }
}

int run()
{
    cin >> n >> k;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sapxep();
    loaiTrung();

    if (n >= k)
    {
        quaylui(1);
    }

    return 0;
}
} // namespace bai04_DatTen

// ==================== [05] ToHopCoThuTuFIbo.cpp ====================
namespace bai05_ToHopCoThuTuFIbo {
/*
 * BÀI: TỔ HỢP CÓ THỨ TỰ FIBONACCI
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển,
 * và chỉ in ra những tổ hợp có số thứ tự (tính từ 1) là một số Fibonacci.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in theo dạng "stt: tổ hợp", trong đó các số của tổ hợp cách nhau một dấu cách.
 */
int n, k;
int a[100];
int dem = 0;

bool fibonacci(int x) {
    int f1 = 1, f2 = 1;

    if (x == 1) {
        return true;
    }

    while (f2 < x) {
        int f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }

    return f2 == x;
}

void xuLy() {
    dem++;

    if (fibonacci(dem)) {
        cout << dem << ": ";

        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai05_ToHopCoThuTuFIbo

// ==================== [06] LietKeBoKsoTuNSoNguyenDuongDauTien.cpp ====================
namespace bai06_LietKeBoKsoTuNSoNguyenDuongDauTien {
/*
 * BÀI: LIỆT KÊ BỘ K SỐ TỪ N SỐ NGUYÊN DƯƠNG ĐẦU TIÊN
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê tất cả các bộ k số a[1] <= a[2] <= ... <= a[k]
 * gồm các số lấy từ 1, 2, ..., n (mỗi số được phép lặp lại), theo thứ tự từ điển.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một bộ số, các số cách nhau một dấu cách.
 */
int n, k;
int a[100];

void xuLy() {
    for (int i = 1; i <= k; i++) {
        cout << a[i];

        if (i < k) {
            cout << " ";
        }
    }

    cout << '\n';
}


void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1];
    }

    for (int j = batDau; j <= n; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai06_LietKeBoKsoTuNSoNguyenDuongDauTien

// ==================== [07] LietKeTapCon2.cpp ====================
namespace bai07_LietKeTapCon2 {
/*
 * BÀI: LIỆT KÊ TẬP CON 2
 *
 * ĐỀ BÀI:
 * Cho dãy gồm n số và số k. Liệt kê tất cả các tập con gồm k phần tử (lấy theo vị trí trong dãy, giữ nguyên thứ tự xuất hiện).
 * Mỗi tập con được viết liền thành một xâu, loại bỏ các xâu trùng nhau và in theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: hai số n, k.
 * Dòng 2: n số của dãy.
 *
 * OUTPUT:
 * Mỗi dòng in một tập con (các phần tử viết liền nhau).
 */
int n, k;
int a[100];
int vt[100];

set<string> ketQua;

void xuLy() {
    string s = "";

    for (int i = 1; i <= k; i++) {
        s += to_string(a[vt[i]]);
    }

    ketQua.insert(s);
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 0;
    } else {
        batDau = vt[i - 1] + 1;
    }

    for (int j = batDau; j <= n - (k - i) - 1; j++) {
        vt[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    quaylui(1);

    for (string s : ketQua) {
        cout << s << '\n';
    }

    return 0;
}
} // namespace bai07_LietKeTapCon2

// ==================== [08] thuchanh1.cpp ====================
namespace bai08_thuchanh1 {
/*
 * BÀI: THỰC HÀNH 1 - LIỆT KÊ TỔ HỢP
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê tất cả các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng hai số n, k.
 *
 * OUTPUT:
 * Với mỗi test, in ra các tổ hợp (mỗi tổ hợp viết liền các chữ số), cách nhau một dấu cách.
 */
int n, k, a[100];

bool check(int i, int j) {
    if (i > 1 && j <= a[i - 1])
        return false;

    return true;
}

void xuly() {
   for (int i = 1; i<=k; i++){
   		cout<<a[i];
   }
   cout<<" ";
}

void quaylui(int i) {
    for (int j = 1; j <= n; j++) {
        if (check(i, j)) {
            a[i] = j;

            if (i == k){			
                xuly();
			}
            else{
                quaylui(i + 1);
        }}
    }
}

int run(){
    int t;
    cin>>t;
    while(t--){
    	cin>>n>>k;
    	quaylui(1);
	}
	return 0;
}
} // namespace bai08_thuchanh1

// ==================== [09] SoThuTuToHop.cpp ====================
namespace bai09_SoThuTuToHop {
/*
 * BÀI: SỐ THỨ TỰ TỔ HỢP
 *
 * ĐỀ BÀI:
 * Cho một tổ hợp chập k của 1, 2, ..., n. Biết các tổ hợp được liệt kê theo thứ tự từ điển,
 * hãy cho biết tổ hợp đã cho đứng ở vị trí thứ mấy (tính từ 1).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: hai số n, k.
 *   - Dòng 2: k số của tổ hợp cần tìm.
 *
 * OUTPUT:
 * Với mỗi test, in ra số thứ tự của tổ hợp trên một dòng.
 */
int n, k;
int a[20], toHopCanTim[20];
int dem, ketQua;

void xuLy() {
    dem++;

    bool giongNhau = true;

    for (int i = 1; i <= k; i++) {
        if (a[i] != toHopCanTim[i]) {
            giongNhau = false;
            break;
        }
    }

    if (giongNhau == true) {
        ketQua = dem;
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    int soBoTest;
    cin >> soBoTest;

    while (soBoTest > 0) {
        cin >> n >> k;

        for (int i = 1; i <= k; i++) {
            cin >> toHopCanTim[i];
        }

        dem = 0;
        ketQua = 0;

        quaylui(1);

        cout << ketQua << '\n';

        soBoTest--;
    }

    return 0;
}
} // namespace bai09_SoThuTuToHop

// ==================== [10] ToHopKhoangCachK.cpp ====================
namespace bai10_ToHopKhoangCachK {
/*
 * BÀI: TỔ HỢP KHOẢNG CÁCH K
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển,
 * nhưng chỉ in các tổ hợp ở vị trí 1, k+1, 2k+1, ... (cứ cách k tổ hợp thì in một tổ hợp).
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp, các số cách nhau một dấu cách.
 */
int n, k, a[100];

bool check(int i, int j) {
    if (i > 1 && j <= a[i - 1])
        return false;

    return true;
}

void xuly() {
    for (int i = 1; i <= k; i++)
        cout << a[i] << " ";
    cout << '\n';
}

void quaylui(int i) {
    for (int j = 1; j <= n; j++) {
        if (check(i, j)) {
            a[i] = j;

            if (i == k) {
                static int dem = 0;

                if (dem % k == 0)
                    xuly();

                dem++;
            } else {
                quaylui(i + 1);
            }
        }
    }
}

int run() {
    cin >> n >> k;
    quaylui(1);
    return 0;
}
} // namespace bai10_ToHopKhoangCachK

// ==================== [11] ToHopCoSoM.cpp ====================
namespace bai11_ToHopCoSoM {
/*
 * BÀI: TỔ HỢP CÓ SỐ M
 *
 * ĐỀ BÀI:
 * Cho ba số nguyên dương n, k, m. Liệt kê theo thứ tự từ điển các tổ hợp chập k của 1, 2, ..., n
 * mà trong tổ hợp có chứa số m.
 *
 * INPUT:
 * Một dòng chứa ba số n, k, m.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp thỏa mãn, các số cách nhau một dấu cách.
 */
int n, k, m;
int a[100];

void xuLy() {
    bool check = false;

    for (int i = 1; i <= k; i++) {
        if (a[i] == m) {
            check = true;
            break;
        }
    }

    if (check == true) {
        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k >> m;

    quaylui(1);

    return 0;
}
} // namespace bai11_ToHopCoSoM

// ==================== [12] BaiToanToHop.cpp ====================
namespace bai12_BaiToanToHop {
/*
 * BÀI: BÀI TOÁN TỔ HỢP
 *
 * ĐỀ BÀI:
 * Cho n số nguyên (có thể trùng nhau) và số k. Hãy loại bỏ các số trùng, sắp xếp tăng dần,
 * rồi liệt kê tất cả các tổ hợp chập k của các số phân biệt đó theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: hai số n, k.
 * Dòng 2: n số nguyên.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp, các số cách nhau một dấu cách.
 * Nếu số phần tử phân biệt nhỏ hơn k thì không in gì.
 */
int n, k;
int a[100];
int x[100];
int vt[100];

void xuLy() {
    for (int i = 1; i <= k; i++) {
        cout << x[i];

        if (i < k) {
            cout << " ";
        }
    }

    cout << '\n';
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 0;
    } else {
        batDau = vt[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i - 1; j++) {
        x[i] = a[j];
        vt[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a + n);

    int m = 0;

    for (int i = 0; i < n; i++) {
        if (i == 0 || a[i] != a[i - 1]) {
            a[m] = a[i];
            m++;
        }
    }

    n = m;

    if (k > n) {
        return 0;
    }

    quaylui(1);

    return 0;
}
} // namespace bai12_BaiToanToHop

// ==================== [13] ToHopChan.cpp ====================
namespace bai13_ToHopChan {
/*
 * BÀI: TỔ HỢP CHẴN
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê theo thứ tự từ điển các tổ hợp chập k của 1, 2, ..., n
 * có tổng các phần tử là số chẵn.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp thỏa mãn, các số cách nhau một dấu cách.
 */
int n, k, a[100];

bool check(int i, int j) {
    if (i > 1 && j <= a[i - 1])
        return false;

    return true;
}

void xuly() {
    int tong = 0;

    for (int i = 1; i <= k; i++)
        tong += a[i];

    if (tong % 2 == 0) {
        for (int i = 1; i <= k; i++)
            cout << a[i] << " ";
        cout << '\n';
    }
}

void quaylui(int i) {
    for (int j = 1; j <= n; j++) {
        if (check(i, j)) {
            a[i] = j;

            if (i == k)
                xuly();
            else
                quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;
    quaylui(1);
    return 0;
}
} // namespace bai13_ToHopChan

// ==================== [14] ToHopNguoc.cpp ====================
namespace bai14_ToHopNguoc {
/*
 * BÀI: TỔ HỢP NGƯỢC
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê tất cả các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển ngược
 * (từ tổ hợp lớn nhất đến tổ hợp nhỏ nhất).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng hai số n, k.
 *
 * OUTPUT:
 * Với mỗi test, in mỗi tổ hợp trên một dòng, các số cách nhau một dấu cách.
 */
int n, k;
int a[25];

void quaylui(int i)
{
    for (int j = n - k + i; j >= a[i - 1] + 1; j--)
    {
        a[i] = j;

        if (i == k)
        {
            for (int t = 1; t <= k; t++)
            {
                cout << a[t] << " ";
            }

            cout << '\n';
        }
        else
        {
            quaylui(i + 1);
        }
    }
}

void xuly()
{
    a[0] = 0;
    quaylui(1);
}

int run()
{
    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> k;
        xuly();
    }

    return 0;
}
} // namespace bai14_ToHopNguoc

// ==================== [15] ToHopNguyenTo.cpp ====================
namespace bai15_ToHopNguyenTo {
/*
 * BÀI: TỔ HỢP NGUYÊN TỐ
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê theo thứ tự từ điển các tổ hợp chập k của 1, 2, ..., n
 * có tổng các phần tử là một số nguyên tố.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp thỏa mãn, các số cách nhau một dấu cách.
 */
int n, k;
int a[100];

bool kiemTraNguyenTo(int so) {
    if (so < 2) {
        return false;
    }

    for (int i = 2; i * i <= so; i++) {
        if (so % i == 0) {
            return false;
        }
    }

    return true;
}

void xuLy() {
    int tong = 0;

    for (int i = 1; i <= k; i++) {
        tong = tong + a[i];
    }

    if (kiemTraNguyenTo(tong) == true) {
        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai15_ToHopNguyenTo

// ==================== [16] ToHop.cpp ====================
namespace bai16_ToHop {
/*
 * BÀI: TỔ HỢP (XÂU KÝ TỰ)
 *
 * ĐỀ BÀI:
 * Cho một xâu s và số k. Liệt kê tất cả các xâu con gồm k ký tự được chọn từ s theo thứ tự xuất hiện
 * (tổ hợp chập k các ký tự của s). Loại bỏ các xâu trùng nhau và in theo thứ tự từ điển.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa xâu s và số k.
 *
 * OUTPUT:
 * Với mỗi test, in mỗi xâu kết quả trên một dòng.
 */
int n, k;
string s;
char a[100];
set<string> ketQua;

void xuLy() {
    string so = "";

    for (int i = 1; i <= k; i++) {
        so += a[i];
    }

    ketQua.insert(so);
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 0;
    } else {
        batDau = a[0] + 1;
    }

    for (int j = batDau; j <= n - (k - i) - 1; j++) {
        a[i] = s[j];

        int viTriCu = a[0];
        a[0] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }

        a[0] = viTriCu;
    }
}

int run() {
    int t;
    cin >> t;

    while (t--) {
        cin >> s >> k;

        n = s.length();

        ketQua.clear();
        a[0] = -1;

        quaylui(1);

        for (string so : ketQua) {
            cout << so << '\n';
        }
    }

    return 0;
}
} // namespace bai16_ToHop

// ==================== [17] ToHopUuTienChan.cpp ====================
namespace bai17_ToHopUuTienChan {
/*
 * BÀI: TỔ HỢP ƯU TIÊN CHẴN
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê theo thứ tự từ điển các tổ hợp chập k của 1, 2, ..., n
 * có số lượng số chẵn nhiều hơn số lượng số lẻ.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in một tổ hợp thỏa mãn, các số cách nhau một dấu cách.
 */
int n, k;
int a[100];

void xuLy() {
    int soChan = 0;
    int soLe = 0;

    for (int i = 1; i <= k; i++) {
        if (a[i] % 2 == 0) {
            soChan++;
        } else {
            soLe++;
        }
    }

    if (soChan > soLe) {
        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai17_ToHopUuTienChan

// ==================== [18] ToHopCoThuTuNguyenTo.cpp ====================
namespace bai18_ToHopCoThuTuNguyenTo {
/*
 * BÀI: TỔ HỢP CÓ THỨ TỰ NGUYÊN TỐ
 *
 * ĐỀ BÀI:
 * Cho hai số nguyên dương n và k. Liệt kê các tổ hợp chập k của 1, 2, ..., n theo thứ tự từ điển,
 * và chỉ in ra những tổ hợp có số thứ tự (tính từ 1) là một số nguyên tố.
 *
 * INPUT:
 * Một dòng chứa hai số n, k.
 *
 * OUTPUT:
 * Mỗi dòng in theo dạng "stt: tổ hợp", trong đó các số của tổ hợp cách nhau một dấu cách.
 */
int n, k;
int a[100];
int dem = 0;


bool nguyenTo(int x) {
    if (x < 2) {
        return false;
    }

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
    }

    return true;
}


void xuLy() {
    dem++;

    if (nguyenTo(dem)) {
        cout << dem << ": ";

        for (int i = 1; i <= k; i++) {
            cout << a[i];

            if (i < k) {
                cout << " ";
            }
        }

        cout << '\n';
    }
}

void quaylui(int i) {
    int batDau;

    if (i == 1) {
        batDau = 1;
    } else {
        batDau = a[i - 1] + 1;
    }

    for (int j = batDau; j <= n - k + i; j++) {
        a[i] = j;

        if (i == k) {
            xuLy();
        } else {
            quaylui(i + 1);
        }
    }
}

int run() {
    cin >> n >> k;

    quaylui(1);

    return 0;
}
} // namespace bai18_ToHopCoThuTuNguyenTo

// ==================== [19] CayNhiPhanTimKiem.cpp ====================
namespace bai19_CayNhiPhanTimKiem {
/*
 * BÀI: CÂY NHỊ PHÂN TÌM KIẾM
 *
 * ĐỀ BÀI:
 * Cài đặt cây nhị phân tìm kiếm (BST) chứa các số nguyên phân biệt, hỗ trợ các thao tác:
 *   1 x : chèn x vào cây (nếu x đã có thì bỏ qua).
 *   2 x : xóa x khỏi cây (nếu không có thì bỏ qua).
 *   3   : in cây theo duyệt trước (NLR).
 *   4   : in cây theo duyệt giữa (LNR).
 *   5   : in cây theo duyệt sau (LRN).
 *
 * INPUT:
 * Dãy các truy vấn, mỗi truy vấn một dòng theo dạng trên, đến hết dữ liệu.
 *
 * OUTPUT:
 * Với mỗi truy vấn loại 3, 4, 5 in kết quả duyệt trên một dòng, các số cách nhau một dấu cách.
 */
    struct Node {
        int data;
        Node *left, *right;

        Node(int x) {
            data = x;
            left = right = NULL;
        }
    };

    void insert(Node* &root, int x) {
        if (root == NULL) {
            root = new Node(x);
            return;
        }

        if (root->data > x) {
            insert(root->left, x);
        }

        if (root->data < x) {
            insert(root->right, x);
        }
    }

    Node* timMin(Node* root) {
        while (root->left != NULL) {
            root = root->left;
        }

        return root;
    }

    void xoa(Node* &root, int x) {
        if (root == NULL) {
            return;
        }

        if (x < root->data) {
            xoa(root->left, x);
        }
        else if (x > root->data) {
            xoa(root->right, x);
        }
        else {
            if (root->left == NULL) {
                Node* temp = root;
                root = root->right;
                delete temp;
            }
            else if (root->right == NULL) {
                Node* temp = root;
                root = root->left;
                delete temp;
            }
            else {
                Node* temp = timMin(root->right);

                root->data = temp->data;

                xoa(root->right, temp->data);
            }
        }
    }

    void preOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        cout << root->data << " ";

        preOrder(root->left);
        preOrder(root->right);
    }

    void inOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        inOrder(root->left);

        cout << root->data << " ";

        inOrder(root->right);
    }

    void postOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        postOrder(root->left);
        postOrder(root->right);

        cout << root->data << " ";
    }

    void xuly() {
        Node* root = NULL;

        int type, x;

        while (cin >> type) {
            if (type == 1) {
                cin >> x;
                insert(root, x);
            }
            else if (type == 2) {
                cin >> x;
                xoa(root, x);
            }
            else if (type == 3) {
                preOrder(root);
                cout << endl;
            }
            else if (type == 4) {
                inOrder(root);
                cout << endl;
            }
            else if (type == 5) {
                postOrder(root);
                cout << endl;
            }
        }
    }

    int run() {
        xuly();

        return 0;
    }
} // namespace bai19_CayNhiPhanTimKiem

// ==================== [20] CayNhiPhanTimKiem2.cpp ====================
namespace bai20_CayNhiPhanTimKiem2 {
/*
 * BÀI: CÂY NHỊ PHÂN TÌM KIẾM - DUYỆT SAU
 *
 * ĐỀ BÀI:
 * Cho dãy n số nguyên. Xây dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các số theo thứ tự xuất hiện
 * (số trùng lặp bị bỏ qua). In ra kết quả duyệt sau (LRN) của cây.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số nút).
 *   - Dòng 2: n số nguyên lần lượt được chèn vào cây (số trùng lặp bị bỏ qua).
 *
 * OUTPUT:
 * Với mỗi test, in kết quả duyệt sau trên một dòng, các số cách nhau một dấu cách.
 */
    struct Node {
        int data;
        Node *left, *right;

        Node(int x) {
            data = x;
            left = right = NULL;
        }
    };

    void insert(Node* &root, int x) {
        if (root == NULL) {
            root = new Node(x);
            return;
        }

        if (root->data > x) {
            insert(root->left, x);
        }

        if (root->data < x) {
            insert(root->right, x);
        }
    }

    void postOrder(Node *root) {
        if (root == NULL) {
            return;
        }

        if (root->left) {
            postOrder(root->left);
        }

        if (root->right) {
            postOrder(root->right);
        }

        cout << root->data << " ";
    }

    int run() {
        int t, n, i, a[1005];

        cin >> t;

        while (t--) {
            Node* root = NULL;

            cin >> n;

            for (i = 1; i <= n; i++) {
                cin >> a[i];
                insert(root, a[i]);
            }

            postOrder(root);
            cout << endl;
        }

        return 0;
    }
} // namespace bai20_CayNhiPhanTimKiem2

// ==================== [21] XayDungCayNhiPhanTimKiem-DuyetTruoc.cpp ====================
namespace bai21_XayDungCayNhiPhanTimKiem_DuyetTruoc {
/*
 * BÀI: XÂY DỰNG CÂY NHỊ PHÂN TÌM KIẾM - DUYỆT TRƯỚC
 *
 * ĐỀ BÀI:
 * Cho dãy n số nguyên. Xây dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các số theo thứ tự xuất hiện
 * (số trùng lặp bị bỏ qua). In ra kết quả duyệt trước (NLR) của cây.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số nút).
 *   - Dòng 2: n số nguyên lần lượt được chèn vào cây (số trùng lặp bị bỏ qua).
 *
 * OUTPUT:
 * Với mỗi test, in kết quả duyệt trước trên một dòng, các số cách nhau một dấu cách.
 */
    struct Node {
        int data;
        Node *left, *right;

        Node(int x) {
            data = x;
            left = right = NULL;
        }
    };

    void insert(Node* &root, int x) {
        if (root == NULL) {
            root = new Node(x);
            return;
        }

        if (root->data > x) {
            insert(root->left, x);
        }

        if (root->data < x) {
            insert(root->right, x);
        }
    }

    void preOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        cout << root->data << " ";

        preOrder(root->left);

        preOrder(root->right);
    }

    void xuly() {
        Node* root = NULL;

        int n, x;
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cin >> x;
            insert(root, x);
        }

        preOrder(root);

        cout << endl;
    }

    int run() {
        int t;
        cin >> t;

        while (t--) {
            xuly();
        }

        return 0;
    }
} // namespace bai21_XayDungCayNhiPhanTimKiem_DuyetTruoc

// ==================== [22] XayDungCayNhiPhanTimKiem-DuyetNRL.cpp ====================
namespace bai22_XayDungCayNhiPhanTimKiem_DuyetNRL {
/*
 * BÀI: XÂY DỰNG CÂY NHỊ PHÂN TÌM KIẾM - DUYỆT NRL
 *
 * ĐỀ BÀI:
 * Cho dãy N số nguyên. Xây dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các số theo thứ tự xuất hiện
 * (số trùng lặp bị bỏ qua). In ra kết quả duyệt theo thứ tự Nút - Phải - Trái (NRL) của cây.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyêN N (số nút).
 *   - Dòng 2: N số nguyêN lầN lượt được chèN vào cây (số trùng lặp bị bỏ qua).
 *
 * OUTPUT:
 * Với mỗi test, in kết quả duyệt trên một dòng, các số cách nhau một dấu cách.
 */
struct Node{
	int data;
	Node *left, *right;
	
	Node(int x){
		data = x;
		left = right = NULL;
	}
};

void insert(Node* &root, int x){
	if (root == NULL) {
		root = new Node(x);
		return;
	}
	
	if (root->data > x){
		insert(root->left, x);
	}
	if (root->data < x){
		insert(root->right, x);
	}
}

void NRL(Node* root, bool &first){
	if (root==NULL) return;
	
	if(!first) cout<<" ";
	cout<< root->data;
	first = false;
	
	NRL(root->right, first);
	NRL(root->left, first);
}

int run(){
	int T;
	cin>>T;
	while(T--){
		int N;
		cin >> N;
		
		Node* root = NULL;
		
		for(int i = 1; i<=N; i++){
			int x;
			cin >> x;
			insert(root, x);
		}
		
		bool first = true;
		NRL(root, first);
		cout<<'\n';
	}
	return 0;
}
} // namespace bai22_XayDungCayNhiPhanTimKiem_DuyetNRL

// ==================== [23] XayDungCayNhiPhanTimKiem-DuyetTheoMuc.cpp ====================
namespace bai23_XayDungCayNhiPhanTimKiem_DuyetTheoMuc {
/*
 * BÀI: XÂY DỰNG CÂY NHỊ PHÂN TÌM KIẾM - DUYỆT THEO MỨC
 *
 * ĐỀ BÀI:
 * Cho dãy n số nguyên. Xây dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các số theo thứ tự xuất hiện
 * (số trùng lặp bị bỏ qua). In ra các nút của cây theo từng mức (duyệt theo chiều rộng), mức 1 là gốc;
 * trong mỗi mức các nút được in từ trái sang phải.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số nút).
 *   - Dòng 2: n số nguyên lần lượt được chèn vào cây (số trùng lặp bị bỏ qua).
 *
 * OUTPUT:
 * Với mỗi test, in mỗi mức trên một dòng theo dạng "Level i: các nút của mức i", sau mỗi test in thêm một dòng trống.
 */
    struct Node {
        int data;
        Node *left, *right;

        Node(int x) {
            data = x;
            left = right = NULL;
        }
    };

    void insert(Node* &root, int x) {
        if (root == NULL) {
            root = new Node(x);
            return;
        }

        if (root->data > x) {
            insert(root->left, x);
        }

        if (root->data < x) {
            insert(root->right, x);
        }
    }

    void levelOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        queue<Node*> q;

        q.push(root);

        int level = 1;

        while (!q.empty()) {
            int n = q.size();

            cout << "Level " << level << ": ";

            for (int i = 1; i <= n; i++) {
                Node* p = q.front();
                q.pop();

                cout << p->data << " ";

                if (p->left != NULL) {
                    q.push(p->left);
                }

                if (p->right != NULL) {
                    q.push(p->right);
                }
            }

            cout << endl;

            level++;
        }
    }

    void xuly() {
        Node* root = NULL;

        int n, x;
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cin >> x;
            insert(root, x);
        }

        levelOrder(root);
    }

    int run() {
        int t;
        cin >> t;

        while (t--) {
            xuly();
            cout << endl;
        }

        return 0;
    }
} // namespace bai23_XayDungCayNhiPhanTimKiem_DuyetTheoMuc

// ==================== [24] Bai14_inNutLa.cpp ====================
namespace bai24_Bai14_inNutLa {
/*
 * BÀI: BÀI 14 - IN CÁC NÚT LÁ
 *
 * ĐỀ BÀI:
 * Cho dãy n số nguyên. Xây dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các số theo thứ tự xuất hiện
 * (số trùng lặp bị bỏ qua). In ra các nút lá của cây (nút không có con) theo thứ tự từ trái sang phải.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số nút).
 *   - Dòng 2: n số nguyên lần lượt được chèn vào cây (số trùng lặp bị bỏ qua).
 *
 * OUTPUT:
 * Với mỗi test, in các nút lá trên một dòng, các số cách nhau một dấu cách.
 */
struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void insert(Node* &root, int x) {
    if (root == NULL) {
        root = new Node(x);
        return;
    }

    if (root->data > x) {
        insert(root->left, x);
    }

    if (root->data < x) {
        insert(root->right, x);
    }
}

void inNutLa(Node* root){
	if (root  == NULL){
		return;
	}
	if(root->left == NULL && root->right == NULL){
		cout<< root->data << " ";
		return;
	}
	inNutLa(root->left);
	inNutLa(root->right);
}

void xuly(){
	int t;
	cin >> t;
	while(t--){
		Node* root = NULL;
		int n, x;
		cin >> n;
		for(int i =0; i<n; i++){
			cin>>x;
			insert(root, x);
		}
		
		inNutLa(root);
		cout << endl;
	}
}

int run() {
    xuly();

    return 0;
}
} // namespace bai24_Bai14_inNutLa

// ==================== [25] bai23_CayNhiPhanStringDuyetRNL.cpp ====================
namespace bai25_bai23_CayNhiPhanStringDuyetRNL {
/*
 * BÀI: BÀI 23 - CÂY NHỊ PHÂN CHỨA XÂU, DUYỆT RNL
 *
 * ĐỀ BÀI:
 * Cho một cây nhị phân được mô tả theo thứ tự duyệt theo mức (từng nút từ trái sang phải, từ trên xuống dưới),
 * trong đó ký tự "N" biểu thị nút rỗng (NULL). Các giá trị là xâu ký tự.
 * Hãy in ra các nút của cây theo thứ tự duyệt Phải - Nút - Trái (RNL).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng mô tả cây: các giá trị cách nhau bởi dấu cách
 * (nếu dòng không có dấu cách thì mỗi ký tự là một giá trị).
 *
 * OUTPUT:
 * Với mỗi test, in kết quả duyệt RNL trên một dòng, các giá trị cách nhau một dấu cách.
 */
struct Node {
    string data;
    Node *left, *right;

    Node(string x) {
        data = x;
        left = right = NULL;
    }
};

vector<string> tachToken(const string& s){
	vector<string> tokens;
	if(s.find(' ') != string::npos){
		stringstream ss(s);
		string tok;
		while(ss >> tok){
			tokens.push_back(tok);
		}
	}
	else {
		for(char c: s){
			tokens.push_back(string(1, c));
		}
	}
	return tokens;
}

Node* buildTree(const string& s){
	vector<string> a = tachToken(s);
	if(a.empty() || a[0] == "N"){
		return NULL;
	}
	
	Node* root = new Node(a[0]);
	queue<Node*> q;
	q.push(root);
	
	int i =1;
	int n = (int)a.size();
	
	while(!q.empty() && i < n){
		Node* curr = q.front();
		q.pop();
		
		if(i<n){
			if(a[i]!="N"){
				curr->left = new Node(a[i]);
				q.push(curr->left);
			}
			i++;
		}
		if(i<n){
			if(a[i] != "N"){
				curr->right = new Node(a[i]);
				q.push(curr->right);
			}
			i++;
		}
		
	}
	return root;
}

void RNL(Node* root){
	if(root == NULL){
		return;
	}
	
	RNL(root->right);
	cout<< root->data << " ";
	RNL(root->left);
}

void xuly(){
	int t;
	cin >> t;
	while (t--){
		string s;
		getline(cin, s);
		while(!s.empty()&&(s.back() == '\r' || s.back()==' ')){
			s.pop_back();
		}
		if(s.empty()){
			t++;
			continue;
		}
		
		Node* root = buildTree(s);
		RNL(root);
		cout<<endl;
	}
}

int run(){
	xuly();
	return 0;
}
} // namespace bai25_bai23_CayNhiPhanStringDuyetRNL

// ==================== [26] Bai16_DuyetReverseLevelOrder.cpp ====================
namespace bai26_Bai16_DuyetReverseLevelOrder {
/*
 * BÀI: BÀI 16 - DUYỆT THEO MỨC NGƯỢC (REVERSE LEVEL ORDER)
 *
 * ĐỀ BÀI:
 * Cho cây nhị phân. In ra các nút của cây theo thứ tự duyệt mức ngược: từ mức thấp nhất (sâu nhất) lên đến gốc;
 * trong mỗi mức các nút được in từ trái sang phải.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số cạnh).
 *   - n dòng tiếp theo, mỗi dòng gồm u v c: nút v là con của nút u,
 *     c = 'L' nếu v là con trái, c = 'R' nếu v là con phải.
 *   (Nút u ở cạnh đầu tiên là gốc của cây.)
 *
 * OUTPUT:
 * Với mỗi test, in kết quả trên một dòng, các số cách nhau một dấu cách.
 */
struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void makeNode(Node* parent, int v, char x){
	if(x == 'L'){
		parent->left = new Node(v);
	}
	else if (x=='R'){
		parent->right = new Node(v);
	}
}

void insertEdge(Node* &root, int u, int v, char x, unordered_map<int, Node*>& mp){
	if(root==NULL){
		root = new Node(u);
		mp[u] = root;
	}
	Node* parent = mp[u];
	if (parent == NULL){
		parent = new Node(u);
		mp[u]= parent;
	}
	Node* child = new Node(v);
	mp[v] = child;
	
	if(x=='L'){
		parent->left = child;
	}
	else if(x =='R'){
		parent->right = child;
	}
}

void reverseLevelOrder(Node* root){
	if(root == NULL){
		return;
	}
	
	queue<Node*> q;
	stack<int> st;
	q.push(root);
	while(!q.empty()){
		Node* curr = q.front();
		q.pop();
		
		st.push(curr->data);
		
		if(curr->right != NULL){
			q.push(curr->right);
		}
		if(curr->left != NULL){
			q.push(curr->left);
		}
	}
	
	while(!st.empty()){
		cout<< st.top()<< " ";
		st.pop();
	}
}

void xuly(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin>>n;
		Node* root = NULL;
		unordered_map<int, Node*> mp;
		
		for(int i =0; i<n; i++){
			int u, v;
			char x;
			cin >> u >> v >>x;
			insertEdge(root, u, v, x, mp);
		}
		reverseLevelOrder(root);
		cout<<endl;
	}
}

int run() {
    xuly();
    return 0;
}
} // namespace bai26_Bai16_DuyetReverseLevelOrder

// ==================== [27] Bai17_FullBinaryTree.cpp ====================
namespace bai27_Bai17_FullBinaryTree {
/*
 * BÀI: BÀI 17 - CÂY NHỊ PHÂN ĐẦY ĐỦ (FULL BINARY TREE)
 *
 * ĐỀ BÀI:
 * Cho cây nhị phân. Kiểm tra xem cây có phải là cây nhị phân đầy đủ hay không
 * (mỗi nút hoặc là nút lá, hoặc có đúng hai con).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n (số cạnh).
 *   - n dòng tiếp theo, mỗi dòng gồm u v c: nút v là con của nút u,
 *     c = 'L' nếu v là con trái, c = 'R' nếu v là con phải.
 *   (Nút u ở cạnh đầu tiên là gốc của cây.)
 *
 * OUTPUT:
 * Với mỗi test, in "YES" nếu là cây nhị phân đầy đủ, ngược lại in "NO".
 */
struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void insertEdge(Node* &root, int u, int v, char x, unordered_map<int, Node*>& mp){
	if(root==NULL){
		root = new Node(u);
		mp[u] = root;
	}
	Node* parent = mp[u];
	if (parent == NULL){
		parent = new Node(u);
		mp[u]= parent;
	}
	Node* child = new Node(v);
	mp[v] = child;
	
	if(x=='L'){
		parent->left = child;
	}
	else if(x =='R'){
		parent->right = child;
	}
}

bool isFullBinaryTree(Node* root){
	if(root == NULL){
		return true;
	}
	if(root->left == NULL && root->right == NULL){
		return true;
	}
	if(root->left != NULL && root->right != NULL){
		return isFullBinaryTree(root->left)  && isFullBinaryTree(root->right);
	}
	return false;
}

void xuly(){
	int t;
	cin >> t;
	while (t--){
		int n;
		cin>>n;
		Node* root = NULL;
		unordered_map<int, Node*> mp;
		
		for(int i = 0; i<n; i++){
			int u, v;
			char x;
			cin >> u >> v >> x;
			insertEdge(root, u, v, x, mp);
		}
		if (isFullBinaryTree(root)){
			cout<< "YES" << endl;
		}
		else {
			cout<<"NO"<< endl;
		}
	}
}

int run(){
	xuly();
	return 0;
}
} // namespace bai27_Bai17_FullBinaryTree

// ==================== [28] Bai18_KiemTraGiongNhau2CayNhiPhan.cpp ====================
namespace bai28_Bai18_KiemTraGiongNhau2CayNhiPhan {
/*
 * BÀI: BÀI 18 - KIỂM TRA HAI CÂY NHỊ PHÂN GIỐNG NHAU
 *
 * ĐỀ BÀI:
 * Cho hai cây nhị phân. Kiểm tra xem hai cây có giống nhau hay không
 * (cùng cấu trúc và giá trị tại các nút tương ứng bằng nhau).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm mô tả hai cây liên tiếp, mỗi cây gồm:
 *   - Dòng 1: số nguyên n (số cạnh).
 *   - n dòng tiếp theo, mỗi dòng gồm u v c: nút v là con của nút u,
 *     c = 'L' nếu là con trái, c = 'R' nếu là con phải. (Nút u ở cạnh đầu tiên là gốc.)
 *
 * OUTPUT:
 * Với mỗi test, in "EQUAL" nếu hai cây giống nhau, ngược lại in "DIFFERENT".
 */
struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void insertEdge(Node* &root, int u, int v, char x, unordered_map<int, Node*>& mp){
	if(root==NULL){
		root = new Node(u);
		mp[u] = root;
	}
	Node* parent = mp[u];
	if (parent == NULL){
		parent = new Node(u);
		mp[u]= parent;
	}
	Node* child = new Node(v);
	mp[v] = child;
	
	if(x=='L'){
		parent->left = child;
	}
	else if(x =='R'){
		parent->right = child;
	}
}

Node* nhapCay(){
	int n;
	cin>>n;
	
	Node* root = NULL;
	unordered_map<int, Node*> mp;
	
	for(int i = 0; i<n; i++){
		int u, v;
		char x;
		cin >> u >> v >> x;
		insertEdge(root, u, v, x, mp);
	}
	return root;
}

bool isEqual(Node* root1, Node* root2){
	if(root1 == NULL && root2 == NULL) {
		return true;
	}
	if(root1 == NULL || root2 == NULL){
		return false;
	}
	if(root1->data != root2->data){
		return false;
	}
	return isEqual(root1->left, root2->left) && isEqual(root1->right, root2->right);
}

void xuly(){
	int t;
	cin>>t;
	while(t--){
		Node* root1 = nhapCay();
		Node* root2 = nhapCay();
		
		if(isEqual(root1, root2)){
			cout << "EQUAL"<< endl;
		}
		else {
			cout << "DIFFERENT" << endl;
		}
	}
}

int run(){
	xuly();
	return 0;
}
} // namespace bai28_Bai18_KiemTraGiongNhau2CayNhiPhan

// ==================== [29] Bai15_DuyetInOrder.cpp ====================
namespace bai29_Bai15_DuyetInOrder {
/*
 * BÀI: BÀI 15 - DUYỆT GIỮA (IN-ORDER)
 *
 * ĐỀ BÀI:
 * Cho dãy n số nguyên là các giá trị của cây nhị phân được liệt kê theo thứ tự duyệt theo mức
 * (từng mức từ trên xuống, trong mỗi mức từ trái sang phải; cây được xây dựng đầy đủ từ trái sang phải).
 * Hãy dựng cây và in ra kết quả duyệt giữa (LNR).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên n.
 *   - Dòng 2: n số nguyên.
 *
 * OUTPUT:
 * Với mỗi test, in kết quả duyệt giữa trên một dòng, các số cách nhau một dấu cách.
 */
struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

Node* buildLevelOrder(const vector<int>& a){
	if (a.empty()){
		return NULL;
	}
	Node* root = new Node(a[0]);
	queue<Node*> q;
	q.push(root);
	
	int i =1;
	int n= (int)a.size();
	
	while(i<n && !q.empty()){
		Node* curr = q.front();
		q.pop();
		
		if(i<n){
			curr->left = new Node(a[i++]);
			q.push(curr->left);
		}
		
		if(i < n){
			curr->right = new Node(a[i++]);
			q.push(curr->right);
		}
	}
	return root;
}

void inOrder(Node* root){
	if(root == NULL){
		return;
	}
	inOrder(root->left);
	cout<< root->data << " ";
	inOrder(root->right);
}


void xuly(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> a(n);
		for(int i =0; i<n; i++){
			cin>> a[i];
		}
		Node* root = buildLevelOrder(a);
		inOrder(root);
		cout<<endl;
	}
}

int run() {
    xuly();

    return 0;
}
} // namespace bai29_Bai15_DuyetInOrder

// ==================== [30] DaoTu.cpp ====================
namespace bai30_DaoTu {
/*
 * BÀI: ĐẢO TỪ
 *
 * ĐỀ BÀI:
 * Cho một xâu gồm các từ cách nhau bởi dấu cách. Hãy in ra xâu đó với thứ tự các từ bị đảo ngược (dùng ngăn xếp).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in ra các từ theo thứ tự ngược lại, cách nhau một dấu cách.
 */
void xuly(string s) {
    stack<string> st;

    stringstream ss(s);
    string tu;

    while (ss >> tu) {
        st.push(tu);
    }

    while (!st.empty()) {
        cout << st.top();

        st.pop();

        if (!st.empty()) {
            cout << " ";
        }
    }

    cout << endl;
}

int run() {
    int t;
    cin >> t;

    cin.ignore();

    while (t > 0) {
        string s;
        getline(cin, s);

        xuly(s);

        t--;
    }

    return 0;
}
} // namespace bai30_DaoTu

// ==================== [31] BieuThucDungDaiNhat.cpp ====================
namespace bai31_BieuThucDungDaiNhat {
/*
 * BÀI: BIỂU THỨC ĐÚNG DÀI NHẤT
 *
 * ĐỀ BÀI:
 * Cho xâu S chỉ gồm các ký tự '(' và ')'. Tìm độ dài lớn nhất của một dãy con (các ký tự không nhất thiết liên tiếp)
 * là biểu thức ngoặc đúng, tức là số lượng dấu ngoặc đã được ghép đúng cặp.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in ra độ dài tìm được trên một dòng.
 */
void xuly(string s) {
    stack<int> st;

    int tongDoDai = 0;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {
            st.push(i);
        }
        else {
            if (!st.empty()) {
                st.pop();
                tongDoDai = tongDoDai + 2;
            }
        }
    }

    cout << tongDoDai << endl;
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        xuly(s);
    }

    return 0;
}
} // namespace bai31_BieuThucDungDaiNhat

// ==================== [32] DanhSoThuTuCapDauNgoac.cpp ====================
namespace bai32_DanhSoThuTuCapDauNgoac {
/*
 * BÀI: ĐÁNH SỐ THỨ TỰ CẶP DẤU NGOẶC
 *
 * ĐỀ BÀI:
 * Cho một biểu thức chứa các dấu ngoặc '(' và ')'. Các cặp ngoặc đúng được đánh số thứ tự 1, 2, 3, ... theo thứ tự
 * xuất hiện của dấu ngoặc mở. Hãy in ra số thứ tự của từng dấu ngoặc (mở hoặc đóng) theo thứ tự xuất hiện trong biểu thức;
 * dấu ngoặc đóng mang số thứ tự của dấu ngoặc mở tương ứng với nó.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in ra dãy số thứ tự trên một dòng, các số cách nhau một dấu cách.
 */
// Ham xu ly
void xuly(string s)
{
    stack<int> st;

    int dem = 0;

    for (int i = 0; i < s.length(); i++)
    {
        // Neu gap dau ngoac mo
        if (s[i] == '(')
        {
            dem++;

            // Dua so thu tu vao Stack
            st.push(dem);

            cout << dem << " ";
        }

        // Neu gap dau ngoac dong
        else if (s[i] == ')')
        {
            // Lay so thu tu cua cap ngoac
            int x = st.top();

            st.pop();

            cout << x << " ";
        }
    }

    cout << endl;
}

int run()
{
    int T;
    cin >> T;

    cin.ignore();

    while (T--)
    {
        string s;

        getline(cin, s);

        xuly(s);
    }

    return 0;
}
} // namespace bai32_DanhSoThuTuCapDauNgoac

// ==================== [33] KiemTraBieuThucSoHoc.cpp ====================
namespace bai33_KiemTraBieuThucSoHoc {
/*
 * BÀI: KIỂM TRA BIỂU THỨC SỐ HỌC (DƯ THỪA NGOẶC)
 *
 * ĐỀ BÀI:
 * Cho một biểu thức số học gồm các toán tử +, -, *, / và các dấu ngoặc đơn. Kiểm tra xem biểu thức có chứa
 * cặp ngoặc dư thừa hay không (cặp ngoặc bên trong không chứa toán tử nào).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S. (không chứa dấu cách).
 *
 * OUTPUT:
 * Với mỗi test, in "Yes" nếu có dấu ngoặc dư thừa, ngược lại in "No".
 */
void xuly(string s) {
    stack<char> st;

    bool duThua = false;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] != ')') {
            st.push(s[i]);
        }
        else {
            bool coToanTu = false;

            while (!st.empty() && st.top() != '(') {

                if (st.top() == '+' || st.top() == '-' ||
                    st.top() == '*' || st.top() == '/') {
                    coToanTu = true;
                }

                st.pop();
            }

            if (!st.empty()) {
                st.pop();
            }

            if (coToanTu == false) {
                duThua = true;
            }
        }
    }

    if (duThua == true) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        xuly(s);
    }

    return 0;
}
} // namespace bai33_KiemTraBieuThucSoHoc

// ==================== [34] DuongDiDFS.cpp ====================
namespace bai34_DuongDiDFS {
/*
 * BÀI: ĐƯỜNG ĐI DFS - BFS TRÊN ĐỒ THỊ VÔ HƯỚNG
 *
 * ĐỀ BÀI:
 * Cho đồ thị vô hướng gồm n đỉnh, m cạnh. Với mỗi đỉnh i = 2, 3, ..., n:
 *   - In đường đi từ đỉnh 1 đến đỉnh i tìm được bằng DFS.
 *   - In đường đi từ đỉnh i đến đỉnh 1 tìm được bằng BFS.
 * Nếu không có đường đi thì in -1. (Danh sách kề xét theo thứ tự nhập.)
 *
 * INPUT:
 * Dòng 1: hai số n, m.
 * M dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh nối giữa u và v.
 *
 * OUTPUT:
 * Với mỗi i = 2..n, in hai dòng: đường đi DFS (từ 1 đến i) rồi đường đi BFS (từ i đến 1),
 * các đỉnh cách nhau một dấu cách, hoặc -1 nếu không tồn tại.
 */
int n, m;
vector<int> adj[1005];


bool DFS(int u, int target, vector<int>& visited, vector<int>& parent) {
    visited[u] = 1;

    if (u == target)
        return true;

    for (int v : adj[u]) {
        if (!visited[v]) {
            parent[v] = u;

            if (DFS(v, target, visited, parent))
                return true;
        }
    }

    return false;
}


bool BFS(int start, int target, vector<int>& parent) {
    vector<int> visited(n + 1, 0);
    queue<int> q;

    visited[start] = 1;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = 1;
                parent[v] = u;

                if (v == target)
                    return true;

                q.push(v);
            }
        }
    }

    return false;
}

void printPath(int start, int target, vector<int>& parent) {
    vector<int> path;

    int u = target;

    while (u != -1) {
        path.push_back(u);

        if (u == start)
            break;

        u = parent[u];
    }

    reverse(path.begin(), path.end());

    for (int x : path) {
        cout << x << " ";
    }

    cout << endl;
}

int run() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        adj[i].clear();
    }


    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }


    for (int i = 2; i <= n; i++) {


        vector<int> visited(n + 1, 0);
        vector<int> parentDFS(n + 1, -1);

        if (DFS(1, i, visited, parentDFS)) {
            printPath(1, i, parentDFS);
        } else {
            cout << -1 << endl;
        }

        vector<int> parentBFS(n + 1, -1);

        if (BFS(i, 1, parentBFS)) {
            printPath(i, 1, parentBFS);
        } else {
            cout << -1 << endl;
        }
    }

    return 0;
}
} // namespace bai34_DuongDiDFS

// ==================== [35] KiemTraCacCapDauNgoac.cpp ====================
namespace bai35_KiemTraCacCapDauNgoac {
/*
 * BÀI: KIỂM TRA CÁC CẶP DẤU NGOẶC
 *
 * ĐỀ BÀI:
 * Cho một xâu có chứa các dấu ngoặc (), [], {} (và có thể có ký tự khác). Kiểm tra xem các cặp dấu ngoặc
 * có được đặt đúng (khớp loại và đúng thứ tự) hay không.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in "true" nếu các dấu ngoặc đúng, ngược lại in "false".
 */
void xuly(string s) {
    stack<char> st;

    bool check = true;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            st.push(s[i]);
        }

        else if (s[i] == ')' || s[i] == ']' || s[i] == '}') {

            if (st.empty()) {
                check = false;
                break;
            }

            char c = st.top();

            if (s[i] == ')' && c == '(') {
                st.pop();
            }

            else if (s[i] == ']' && c == '[') {
                st.pop();
            }

            else if (s[i] == '}' && c == '{') {
                st.pop();
            }

            else {
                check = false;
                break;
            }
        }
    }

    if (check == true && st.empty()) {
        cout << "true" << endl;
    }

    else {
        cout << "false" << endl;
    }
}

int run() {
    int t;
    cin >> t;

    cin.ignore();

    while (t > 0) {
        string s;

        getline(cin, s);

        xuly(s);

        t--;
    }

    return 0;
}
} // namespace bai35_KiemTraCacCapDauNgoac

// ==================== [36] DiTheoBFSVoiDoThiVoHuong.cpp ====================
namespace bai36_DiTheoBFSVoiDoThiVoHuong {
/*
 * BÀI: ĐƯỜNG ĐI THEO BFS VỚI ĐỒ THỊ VÔ HƯỚNG
 *
 * ĐỀ BÀI:
 * Cho đồ thị vô hướng gồm V đỉnh, E cạnh. Tìm đường đi từ đỉnh s đến đỉnh t bằng thuật toán BFS
 * (khi duyệt, các đỉnh kề được xét theo thứ tự tăng dần).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: bốn số V, E, s, t (số đỉnh, số cạnh, đỉnh bắt đầu, đỉnh kết thúc).
 *   - E dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh nối giữa u và v.
 *
 * OUTPUT:
 * Với mỗi test, in đường đi từ s đến t trên một dòng (các đỉnh cách nhau một dấu cách), hoặc -1 nếu không có đường đi.
 */
int run() {
    int T;
    cin >> T;

    while (T--) {
        int V, E, s, t;
        cin >> V >> E >> s >> t;

        vector<vector<int>> adj(V + 1);

        for (int i = 0; i < E; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i = 1; i <= V; i++) {
            sort(adj[i].begin(), adj[i].end());
        }

        vector<bool> visited(V + 1, false);
        vector<int> parent(V + 1, -1);

        queue<int> q;

        visited[s] = true;
        q.push(s);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            if (u == t)
                break;

            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        if (!visited[t]) {
            cout << -1 << endl;
            continue;
        }

        vector<int> path;
        int cur = t;

        while (cur != -1) {
            path.push_back(cur);
            cur = parent[cur];
        }

        reverse(path.begin(), path.end());

        for (int x : path) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}
} // namespace bai36_DiTheoBFSVoiDoThiVoHuong

// ==================== [37] DuongDiBFS.cpp ====================
namespace bai37_DuongDiBFS {
/*
 * BÀI: ĐƯỜNG ĐI BFS (ĐỒ THỊ CÓ HƯỚNG)
 *
 * ĐỀ BÀI:
 * Cho đồ thị có hướng gồm V đỉnh, E cạnh. Tìm đường đi từ đỉnh s đến đỉnh t bằng thuật toán BFS
 * (khi duyệt, các đỉnh kề được xét theo thứ tự tăng dần).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: bốn số V, E, s, t (số đỉnh, số cạnh, đỉnh bắt đầu, đỉnh kết thúc).
 *   - E dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh có hướng từ u đến v.
 *
 * OUTPUT:
 * Với mỗi test, in đường đi từ s đến t trên một dòng (các đỉnh cách nhau một dấu cách), hoặc -1 nếu không có đường đi.
 */
int run() {
    int T;
    cin >> T;

    while (T--) {
        int V, E, s, t;
        cin >> V >> E >> s >> t;

        vector<vector<int>> adj(V + 1);

        for (int i = 0; i < E; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
        }

        for (int i = 1; i <= V; i++) {
            sort(adj[i].begin(), adj[i].end());
        }

        vector<bool> visited(V + 1, false);
        vector<int> parent(V + 1, -1);

        queue<int> q;

        visited[s] = true;
        q.push(s);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            if (u == t)
                break;

            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        if (!visited[t]) {
            cout << -1 << endl;
            continue;
        }


        vector<int> path;
        int u = t;

        while (u != -1) {
            path.push_back(u);
            u = parent[u];
        }

        reverse(path.begin(), path.end());


        for (int x : path) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}
} // namespace bai37_DuongDiBFS

// ==================== [38] DuongDiBFS-2.cpp ====================
namespace bai38_DuongDiBFS_2 {
/*
 * BÀI: ĐƯỜNG ĐI BFS TỪ ĐỈNH s ĐẾN CÁC ĐỈNH KHÁC
 *
 * ĐỀ BÀI:
 * Cho đồ thị vô hướng gồm N đỉnh, M cạnh và đỉnh s. Dùng BFS (các đỉnh kề xét theo thứ tự tăng dần),
 * với mỗi đỉnh i khác s (i = 1..N) hãy in đường đi từ s đến i.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: ba số N, M, s.
 *   - M dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh nối giữa u và v.
 *
 * OUTPUT:
 * Với mỗi test, với mỗi đỉnh i ≠ s theo thứ tự tăng dần, in đường đi từ s đến i trên một dòng
 * (các đỉnh cách nhau một dấu cách), hoặc "No path" nếu không có đường đi.
 */
int run() {
    int T;
    cin >> T;

    while (T--) {
        int N, M, s;
        cin >> N >> M >> s;

        vector<vector<int>> adj(N + 1);

        
        for (int i = 0; i < M; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        
        for (int i = 1; i <= N; i++) {
            sort(adj[i].begin(), adj[i].end());
        }

        vector<bool> visited(N + 1, false);
        vector<int> parent(N + 1, -1);

        queue<int> q;

        visited[s] = true;
        q.push(s);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        for (int i = 1; i <= N; i++) {
            if (i == s)
                continue;

            if (!visited[i]) {
                cout << "No path" << endl;
                continue;
            }

            vector<int> path;
            int u = i;

            while (u != -1) {
                path.push_back(u);
                u = parent[u];
            }

            reverse(path.begin(), path.end());

            for (int x : path) {
                cout << x << " ";
            }

            cout << endl;
        }
    }

    return 0;
}
} // namespace bai38_DuongDiBFS_2

// ==================== [39] ChuyenDanhSachCanhSangDanhSachKe.cpp ====================
namespace bai39_ChuyenDanhSachCanhSangDanhSachKe {
/*
 * BÀI: CHUYỂN DANH SÁCH CẠNH SANG DANH SÁCH KỀ (DFS)
 *
 * ĐỀ BÀI:
 * Cho đồ thị vô hướng gồm n đỉnh, m cạnh được cho dưới dạng danh sách cạnh. Hãy chuyển sang danh sách kề
 * (các đỉnh kề sắp xếp tăng dần) và in ra thứ tự duyệt DFS bắt đầu từ đỉnh s.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: ba số n, m, s.
 *   - m dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh nối giữa u và v.
 *
 * OUTPUT:
 * Với mỗi test, in thứ tự các đỉnh được thăm bởi DFS trên một dòng, cách nhau một dấu cách.
 */
int n, m, s;
vector<int> a[1005];
bool visited[1005];

void DFS(int u) {
    visited[u] = true;
    cout << u << " ";

    for (int v : a[u]) {
        if (!visited[v]) {
            DFS(v);
        }
    }
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        cin >> n >> m >> s;

        for (int i = 1; i <= n; i++) {
            a[i].clear();
            visited[i] = false;
        }

        for (int i = 0; i < m; i++) {
            int u, v;
            cin >> u >> v;

            a[u].push_back(v);
            a[v].push_back(u);
        }

        for (int i = 1; i <= n; i++) {
            sort(a[i].begin(), a[i].end());
        }

        DFS(s);

        cout << endl;
    }

    return 0;
}
} // namespace bai39_ChuyenDanhSachCanhSangDanhSachKe

// ==================== [40] DemSoNgoacDoiChieu.cpp ====================
namespace bai40_DemSoNgoacDoiChieu {
/*
 * BÀI: ĐẾM SỐ NGOẶC ĐỔI CHIỀU
 *
 * ĐỀ BÀI:
 * Cho xâu S chỉ gồm các ký tự '(' và ')'. Tìm số lượng dấu ngoặc tối thiểu cần đổi chiều
 * (đổi '(' thành ')' hoặc ngược lại) để xâu trở thành biểu thức ngoặc đúng.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S. (độ dài chẵn).
 *
 * OUTPUT:
 * Với mỗi test, in ra số phép đổi chiều tối thiểu trên một dòng.
 */
void xuly(string s) {
    stack<char> st;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {
            st.push('(');
        }
        else {
            if (!st.empty() && st.top() == '(') {
                st.pop();
            }
            else {
                st.push(')');
            }
        }
    }

    int demMo = 0;
    int demDong = 0;

    while (!st.empty()) {

        if (st.top() == '(') {
            demMo++;
        }
        else {
            demDong++;
        }

        st.pop();
    }

    int ketQua = (demMo + 1) / 2 + (demDong + 1) / 2;

    cout << ketQua << endl;
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        xuly(s);
    }

    return 0;
}
} // namespace bai40_DemSoNgoacDoiChieu

// ==================== [41] NgoacDungDaiNhat.cpp ====================
namespace bai41_NgoacDungDaiNhat {
/*
 * BÀI: NGOẶC ĐÚNG DÀI NHẤT
 *
 * ĐỀ BÀI:
 * Cho xâu S chỉ gồm các ký tự '(' và ')'. Tìm độ dài lớn nhất của một xâu con liên tiếp
 * là dãy ngoặc đúng.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in ra độ dài tìm được trên một dòng.
 */
void xuly(string s) {
    stack<int> st;

    st.push(-1);

    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {
            st.push(i);
        }
        else {
            st.pop();

            if (st.empty()) {
                st.push(i);
            }
            else {
                int length = i - st.top();

                if (length > maxLength) {
                    maxLength = length;
                }
            }
        }
    }

    cout << maxLength << endl;
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        xuly(s);
    }

    return 0;
}
} // namespace bai41_NgoacDungDaiNhat

// ==================== [42] NhipChungKhoan.cpp ====================
namespace bai42_NhipChungKhoan {
/*
 * BÀI: NHỊP CHỨNG KHOÁN
 *
 * ĐỀ BÀI:
 * Cho giá cổ phiếu của N ngày liên tiếp. Nhịp của ngày thứ i là số ngày liên tiếp liền trước đó (tính cả ngày i)
 * có giá nhỏ hơn hoặc bằng giá của ngày i. Hãy tính nhịp của từng ngày.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên N.
 *   - Dòng 2: N số nguyên là giá cổ phiếu từng ngày.
 *
 * OUTPUT:
 * Với mỗi test, in ra N số là nhịp của từng ngày, cách nhau một dấu cách.
 */
// Ham xu ly bai toan
void xuly(int a[], int n)
{
    stack<int> st;
    int b[100005];

    for (int i = 0; i < n; i++)
    {
        // Loai bo cac ngay co gia nho hon
        // hoac bang gia ngay hien tai
        while (!st.empty() && a[st.top()] <= a[i])
        {
            st.pop();
        }

        // Neu Stack rong
        if (st.empty())
        {
            b[i] = i + 1;
        }
        else
        {
            b[i] = i - st.top();
        }

        // Luu chi so ngay hien tai vao Stack
        st.push(i);
    }

    // In ket qua
    for (int i = 0; i < n; i++)
    {
        cout << b[i] << " ";
    }

    cout << endl;
}

int run()
{
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        int a[100005];

        for (int i = 0; i < N; i++)
        {
            cin >> a[i];
        }

        xuly(a, N);
    }

    return 0;
}
} // namespace bai42_NhipChungKhoan

// ==================== [43] DinhThat.cpp ====================
namespace bai43_DinhThat {
/*
 * BÀI: ĐỈNH THẮT
 *
 * ĐỀ BÀI:
 * Cho đồ thị có hướng gồm N đỉnh, M cạnh và hai đỉnh u, v. Một đỉnh x (khác u và v) được gọi là đỉnh thắt
 * nếu khi loại bỏ x khỏi đồ thị thì không còn đường đi từ u đến v. Đếm số đỉnh thắt.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: bốn số N, M, u, v.
 *   - M dòng tiếp theo, mỗi dòng gồm hai số a b: có cạnh có hướng từ a đến b.
 *
 * OUTPUT:
 * Với mỗi test, in ra số lượng đỉnh thắt trên một dòng.
 */
int run() {
    int T;
    cin >> T;

    while (T--) {
        int N, M, u, v;
        cin >> N >> M >> u >> v;

        vector<vector<int>> adj(N + 1);

        for (int i = 0; i < M; i++) {
            int a, b;
            cin >> a >> b;


            adj[a].push_back(b);
        }

        int ans = 0;


        for (int x = 1; x <= N; x++) {
            if (x == u || x == v)
                continue;

            vector<bool> visited(N + 1, false);
            queue<int> q;

            visited[u] = true;
            q.push(u);

            while (!q.empty()) {
                int cur = q.front();
                q.pop();

                for (int next : adj[cur]) {
            
                    if (next == x)
                        continue;

                    if (!visited[next]) {
                        visited[next] = true;
                        q.push(next);
                    }
                }
            }


            if (!visited[v]) {
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
} // namespace bai43_DinhThat

// ==================== [44] DuongDiTheoDFSVoiDoThiVoHuong.cpp ====================
namespace bai44_DuongDiTheoDFSVoiDoThiVoHuong {
/*
 * BÀI: ĐƯỜNG ĐI THEO DFS VỚI ĐỒ THỊ VÔ HƯỚNG
 *
 * ĐỀ BÀI:
 * Cho đồ thị vô hướng gồm n đỉnh, m cạnh. Tìm đường đi từ đỉnh s đến đỉnh t bằng thuật toán DFS
 * (khi duyệt, các đỉnh kề được xét theo thứ tự tăng dần).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: bốn số n, m, s, t.
 *   - m dòng tiếp theo, mỗi dòng gồm hai số u v: có cạnh nối giữa u và v.
 *
 * OUTPUT:
 * Với mỗi test, in đường đi từ s đến t trên một dòng (các đỉnh cách nhau một dấu cách), hoặc -1 nếu không có đường đi.
 */
int n, m, s, t;
vector<int> adj[1005];
bool visited[1005];
int parent[1005];

bool DFS(int u) {
    visited[u] = true;

    if (u == t)
        return true;

    for (int v : adj[u]) {
        if (!visited[v]) {
            parent[v] = u;

            if (DFS(v))
                return true;
        }
    }

    return false;
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        cin >> n >> m >> s >> t;

        for (int i = 1; i <= n; i++) {
            adj[i].clear();
            visited[i] = false;
            parent[i] = -1;
        }

        for (int i = 0; i < m; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i = 1; i <= n; i++) {
            sort(adj[i].begin(), adj[i].end());
        }

        DFS(s);

        if (!visited[t]) {
            cout << "-1\n";
        }
        else {
            vector<int> path;

            int u = t;
            while (u != -1) {
                path.push_back(u);
                u = parent[u];
            }

            reverse(path.begin(), path.end());

            for (int x : path) {
                cout << x << " ";
            }

            cout << endl;
        }
    }

    return 0;
}
} // namespace bai44_DuongDiTheoDFSVoiDoThiVoHuong

// ==================== [45] KiemTraDayNgoacDung.cpp ====================
namespace bai45_KiemTraDayNgoacDung {
/*
 * BÀI: KIỂM TRA DÃY NGOẶC ĐÚNG
 *
 * ĐỀ BÀI:
 * Cho xâu S chỉ gồm các ký tự ( ) [ ] { }. Kiểm tra xem S có phải là dãy ngoặc đúng hay không
 * (các dấu ngoặc khớp loại và đúng thứ tự).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa một xâu S.
 *
 * OUTPUT:
 * Với mỗi test, in "YES" nếu là dãy ngoặc đúng, ngược lại in "NO".
 */
void xuly(string s) {
    stack<char> st;

    bool check = true;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            st.push(s[i]);
        }

        else {
            if (st.empty()) {
                check = false;
                break;
            }

            char c = st.top();

            if (s[i] == ')' && c == '(') {
                st.pop();
            }

            else if (s[i] == ']' && c == '[') {
                st.pop();
            }

            else if (s[i] == '}' && c == '{') {
                st.pop();
            }

            else {
                check = false;
                break;
            }
        }
    }

    if (check == true && st.empty()) {
        cout << "YES" << endl;
    }

    else {
        cout << "NO" << endl;
    }
}

int run() {
    int t;
    cin >> t;

    while (t > 0) {
        string s;
        cin >> s;

        xuly(s);

        t--;
    }

    return 0;
}
} // namespace bai45_KiemTraDayNgoacDung

// ==================== [46] PhanTuBenPhaiDauTienLonHon.cpp ====================
namespace bai46_PhanTuBenPhaiDauTienLonHon {
/*
 * BÀI: PHẦN TỬ BÊN PHẢI ĐẦU TIÊN LỚN HƠN
 *
 * ĐỀ BÀI:
 * Cho dãy gồm N số nguyên. Với mỗi phần tử, tìm phần tử đầu tiên nằm bên phải nó và có giá trị lớn hơn nó.
 * Nếu không tồn tại phần tử như vậy thì in -1.
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên N.
 *   - Dòng 2: N số nguyên của dãy.
 *
 * OUTPUT:
 * Với mỗi test, in ra N số (kết quả của từng phần tử theo thứ tự ban đầu) trên một dòng, cách nhau một dấu cách.
 */
void xuly(int a[], int n)
{
    stack<long long> st;
    long long b[100005];


    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= a[i])
        {
            st.pop();
        }


        if (st.empty())
        {
            b[i] = -1;
        }
        else
        {
            b[i] = st.top();
        }


        st.push(a[i]);
    }

    for (int i = 0; i < n; i++)
    {
        cout << b[i] << " ";
    }

    cout << endl;
}

int run()
{
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        int a[100005];

        for (int i = 0; i < N; i++)
        {
            cin >> a[i];
        }

        xuly(a, N);
    }

    return 0;
}
} // namespace bai46_PhanTuBenPhaiDauTienLonHon

// ==================== [47] TinhGiaTriBieuThucHauTo-1.cpp ====================
namespace bai47_TinhGiaTriBieuThucHauTo_1 {
/*
 * BÀI: TÍNH GIÁ TRỊ BIỂU THỨC HẬU TỐ (1)
 *
 * ĐỀ BÀI:
 * Cho biểu thức hậu tố gồm các toán hạng là chữ số một chữ số (0-9) và các toán tử +, -, *, /.
 * Hãy tính giá trị của biểu thức (phép chia là chia nguyên).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm một dòng chứa biểu thức hậu tố, viết liền không có dấu cách.
 *
 * OUTPUT:
 * Với mỗi test, in ra giá trị của biểu thức trên một dòng.
 */
void xuly(string s) {
    stack<int> st;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] >= '0' && s[i] <= '9') {
            int so = s[i] - '0';

            st.push(so);
        }
        else {
            int b = st.top();
            st.pop();

            int a = st.top();
            st.pop();

            int ketQua;

            if (s[i] == '+') {
                ketQua = a + b;
            }
            else if (s[i] == '-') {
                ketQua = a - b;
            }
            else if (s[i] == '*') {
                ketQua = a * b;
            }
            else if (s[i] == '/') {
                ketQua = a / b;
            }

            st.push(ketQua);
        }
    }

    cout << st.top() << endl;
}

int run() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        xuly(s);
    }

    return 0;
}
} // namespace bai47_TinhGiaTriBieuThucHauTo_1

// ==================== [48] TinhGiaTriBieuThucHauTo-2.cpp ====================
namespace bai48_TinhGiaTriBieuThucHauTo_2 {
/*
 * BÀI: TÍNH GIÁ TRỊ BIỂU THỨC HẬU TỐ (2)
 *
 * ĐỀ BÀI:
 * Cho biểu thức hậu tố gồm N thành phần, mỗi thành phần là một số nguyên (có thể nhiều chữ số)
 * hoặc một toán tử +, -, *, /. Hãy tính giá trị của biểu thức (phép chia là chia nguyên).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên N.
 *   - Dòng 2: N thành phần của biểu thức, cách nhau bởi dấu cách.
 *
 * OUTPUT:
 * Với mỗi test, in ra giá trị của biểu thức trên một dòng.
 */
long long xuly(vector<string> a, int n)
{
    stack<long long> st;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == "+" || a[i] == "-" ||
            a[i] == "*" || a[i] == "/")
        {
            long long b = st.top();
            st.pop();

            long long c = st.top();
            st.pop();

            long long kq;

            if (a[i] == "+")
            {
                kq = c + b;
            }
            else if (a[i] == "-")
            {
                kq = c - b;
            }
            else if (a[i] == "*")
            {
                kq = c * b;
            }
            else
            {
                kq = c / b;
            }

            st.push(kq);
        }
        else
        {
            long long x = stoll(a[i]);
            st.push(x);
        }
    }

    return st.top();
}

int run()
{
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        vector<string> a(N);

        for (int i = 0; i < N; i++)
        {
            cin >> a[i];
        }

        cout << xuly(a, N) << endl;
    }

    return 0;
}
} // namespace bai48_TinhGiaTriBieuThucHauTo_2

// ==================== [49] TinhGiaTriBieuThucHauToHoacTienTo.cpp ====================
namespace bai49_TinhGiaTriBieuThucHauToHoacTienTo {
/*
 * BÀI: TÍNH GIÁ TRỊ BIỂU THỨC HẬU TỐ HOẶC TIỀN TỐ
 *
 * ĐỀ BÀI:
 * Cho biểu thức gồm N thành phần, mỗi thành phần là một số nguyên hoặc một toán tử +, -, *, /.
 * Biểu thức có thể ở dạng tiền tố (bắt đầu bằng toán tử) hoặc hậu tố (bắt đầu bằng toán hạng).
 * Hãy xác định dạng và tính giá trị của biểu thức (phép chia là chia nguyên).
 *
 * INPUT:
 * Dòng 1: số bộ test T.
 * Mỗi test gồm:
 *   - Dòng 1: số nguyên N.
 *   - Dòng 2: N thành phần của biểu thức, cách nhau bởi dấu cách.
 *
 * OUTPUT:
 * Với mỗi test, in ra giá trị của biểu thức trên một dòng.
 */
bool laToanTu(const string &s){
	return s == "+" || s == "-" || s == "*" || s == "/";
}

long long tinh(long long a, long long b, char op){
	if (op == '+') return a + b;
	if (op == '-') return a - b;
	if (op == '*') return a * b;
	if (op == '/') return a / b;
	return 0;
}

long long prefix(vector<string> &a){
	stack<long long> st;
	for(int i = (int)a.size()-1; i>=0; i--){
		if(!laToanTu(a[i])) {
			st.push(stoll(a[i]));
		}
		else {
			long long x = st.top();
			st.pop();
			
			long long y = st.top();
			st.pop();
			
			st.push(tinh(x,y, a[i][0]));
		}
	}
	return st.top();
}

long long posfix(vector<string> &a){
	stack<long long> st;
	
	for(int i = 0; i< (int)a.size(); i++){
		if (!laToanTu(a[i])){
			st.push(stoll(a[i]));
		}
		else {
			long long y = st.top();
			st.pop();
			
			long long x = st.top();
			st.pop();
			
			st.push(tinh(x, y, a[i][0]));
		}
	}
	return st.top();
}

int run(){
	int T;
	cin >> T;
	while(T--){
		int N;
		cin >> N;
		vector<string> a(N);
		for(int i=0; i<N; i++){
			cin >> a[i];
		}
		long long ans;
		
		if(laToanTu(a[0])){
			ans = prefix(a);
		}
		else{
			ans = posfix(a);
		}
		cout << ans << '\n';
	}
	return 0;
}
} // namespace bai49_TinhGiaTriBieuThucHauToHoacTienTo

int main() {
    int choice;
    cin >> choice;
    switch (choice) {
        case 1: return bai01_ToHopXaCach::run();
        case 2: return bai02_DayConCokPhanTu::run();
        case 3: return bai03_LietKeToHop::run();
        case 4: return bai04_DatTen::run();
        case 5: return bai05_ToHopCoThuTuFIbo::run();
        case 6: return bai06_LietKeBoKsoTuNSoNguyenDuongDauTien::run();
        case 7: return bai07_LietKeTapCon2::run();
        case 8: return bai08_thuchanh1::run();
        case 9: return bai09_SoThuTuToHop::run();
        case 10: return bai10_ToHopKhoangCachK::run();
        case 11: return bai11_ToHopCoSoM::run();
        case 12: return bai12_BaiToanToHop::run();
        case 13: return bai13_ToHopChan::run();
        case 14: return bai14_ToHopNguoc::run();
        case 15: return bai15_ToHopNguyenTo::run();
        case 16: return bai16_ToHop::run();
        case 17: return bai17_ToHopUuTienChan::run();
        case 18: return bai18_ToHopCoThuTuNguyenTo::run();
        case 19: return bai19_CayNhiPhanTimKiem::run();
        case 20: return bai20_CayNhiPhanTimKiem2::run();
        case 21: return bai21_XayDungCayNhiPhanTimKiem_DuyetTruoc::run();
        case 22: return bai22_XayDungCayNhiPhanTimKiem_DuyetNRL::run();
        case 23: return bai23_XayDungCayNhiPhanTimKiem_DuyetTheoMuc::run();
        case 24: return bai24_Bai14_inNutLa::run();
        case 25: return bai25_bai23_CayNhiPhanStringDuyetRNL::run();
        case 26: return bai26_Bai16_DuyetReverseLevelOrder::run();
        case 27: return bai27_Bai17_FullBinaryTree::run();
        case 28: return bai28_Bai18_KiemTraGiongNhau2CayNhiPhan::run();
        case 29: return bai29_Bai15_DuyetInOrder::run();
        case 30: return bai30_DaoTu::run();
        case 31: return bai31_BieuThucDungDaiNhat::run();
        case 32: return bai32_DanhSoThuTuCapDauNgoac::run();
        case 33: return bai33_KiemTraBieuThucSoHoc::run();
        case 34: return bai34_DuongDiDFS::run();
        case 35: return bai35_KiemTraCacCapDauNgoac::run();
        case 36: return bai36_DiTheoBFSVoiDoThiVoHuong::run();
        case 37: return bai37_DuongDiBFS::run();
        case 38: return bai38_DuongDiBFS_2::run();
        case 39: return bai39_ChuyenDanhSachCanhSangDanhSachKe::run();
        case 40: return bai40_DemSoNgoacDoiChieu::run();
        case 41: return bai41_NgoacDungDaiNhat::run();
        case 42: return bai42_NhipChungKhoan::run();
        case 43: return bai43_DinhThat::run();
        case 44: return bai44_DuongDiTheoDFSVoiDoThiVoHuong::run();
        case 45: return bai45_KiemTraDayNgoacDung::run();
        case 46: return bai46_PhanTuBenPhaiDauTienLonHon::run();
        case 47: return bai47_TinhGiaTriBieuThucHauTo_1::run();
        case 48: return bai48_TinhGiaTriBieuThucHauTo_2::run();
        case 49: return bai49_TinhGiaTriBieuThucHauToHoacTienTo::run();
        default:
            cout << "So thu tu bai khong hop le (1-49)" << endl;
            return 1;
    }
}
