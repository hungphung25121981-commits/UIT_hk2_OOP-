# OOP — Bài tập Lập trình Hướng đối tượng (C++)

Kho lưu trữ tổng hợp các bài tập, bài kiểm tra và bài thi thực hành môn **Lập trình Hướng đối tượng (OOP)** sử dụng ngôn ngữ **C++** tại Trường Đại học Công nghệ Thông tin — ĐHQG-HCM (UIT), mã sinh viên `25520653`.

---

## 📁 Cấu trúc thư mục

```text
OOP/
├── 25520653_BT02/        # Bài tập 02: Lớp và Đối tượng cơ bản
├── 25520653_BT03/        # Bài tập 03: Constructor, Copy Constructor & Destructor (Cấp phát tĩnh/động)
├── 25520653_BT04/        # Bài tập 04: Nạp chồng toán tử (Operator Overloading)
├── 25520653_BT05/        # Bài tập 05: Kế thừa, Đa hình & Cấu trúc cây (Composite)
├── 25520653_BTCHUONG6/   # Bài tập Chương 6: Kế thừa & Đa hình nâng cao (Quản lý nhân sự / sinh viên)
├── 25520653_BTTHU/       # Bài tập thử: Quản lý bãi giữ xe
├── 25520653_CK/          # Bài thi/Dự án cuối kỳ: Quản lý cửa hàng
├── 25520653_DETHI/       # Đề thi (khung project mẫu, Source.cpp hiện đang trống)
├── .gitignore
└── README.md
```

---

## 📚 Chi tiết nội dung từng thư mục

### 1. [`25520653_BT02`](25520653_BT02/25520653_BT02.sln) — Lớp và Đối tượng cơ bản (12 bài)

| Bài | Lớp chính | Mô tả chức năng |
| --- | --- | --- |
| `Bai01` | `CPhanSo` | Nhập phân số, kiểm tra tính chất (bằng 0, dương, âm, mẫu bằng 0). |
| `Bai02` | `CDiem` | Nhập tọa độ 2 điểm trong mặt phẳng và tính khoảng cách giữa chúng. |
| `Bai03` | `CPhanSo` | Nhập 2 phân số và tìm phân số lớn hơn. |
| `Bai04` | `CPhanSo` | Rút gọn và tính tổng, hiệu, tích, thương của 2 phân số. |
| `Bai05` | `CSoPhuc` | Nhập 2 số phức và tính tổng, hiệu, tích, thương. |
| `Bai06` | `CDate` | Kiểm tra ngày hợp lệ và tìm ngày kế tiếp. |
| `Bai07` | `CDate` | Kiểm tra ngày hợp lệ và tìm ngày hôm qua. |
| `Bai08` | `CDiem`, `CTamGiac` | Kiểm tra tính hợp lệ của tam giác, tính chu vi, diện tích (Heron) và tọa độ trọng tâm. |
| `Bai09` | `CDuongTron` | Quản lý đường tròn (`DIEM` tâm, bán kính), tính chu vi và diện tích. |
| `Bai10` | `CPhanSo` | Nhập mảng động các phân số, sắp xếp tăng/giảm dần bằng Quicksort và tìm phân số lớn nhất. |
| `Bai11` | `CSinhVien` | Nhập/xuất thông tin sinh viên (họ tên, điểm Toán, điểm Văn) và tính điểm trung bình. |
| `Bai12` | `CSinhVien` | Quản lý danh sách sinh viên, tìm sinh viên có điểm trung bình cao nhất và thấp nhất. |

---

### 2. [`25520653_BT03`](25520653_BT03/25520653_BT03.sln) — Thiết lập, Sao chép và Hủy (6 bài)

Thực hành cài đặt Default Constructor, Parameterized Constructor, Copy Constructor và Destructor cho mảng, ma trận và đa thức với 2 kiểu cấp phát:

| Bài | Lớp chính | Mô tả |
| --- | --- | --- |
| `Bai01` | `CMangTinh` | Mảng một chiều cấp phát tĩnh (`int a[100]`). |
| `Bai02` | `CMangDong` | Mảng một chiều cấp phát động (`int* a`). |
| `Bai03` | `CMaTranT` | Ma trận hai chiều cấp phát tĩnh (`int mt[100][100]`). |
| `Bai04` | `CMaTranD` | Ma trận hai chiều cấp phát động (`int** mt`). |
| `Bai05` | `CDaThucT` | Đa thức cấp phát tĩnh (`float a[100]`). |
| `Bai06` | `CDaThucD` | Đa thức cấp phát động (`float* a`). |

---

### 3. [`25520653_BT04`](25520653_BT04/25520653_BT04.sln) — Nạp chồng toán tử (4 bài)

| Bài | Lớp chính | Toán tử được nạp chồng |
| --- | --- | --- |
| `BAI01` | `CHonSo`, `CPhanSo` | Chuyển đổi qua lại giữa hỗn số và phân số; `>>`, `<<`, `=`, `+`, `-`, `*`, `/`, `+=`, `-=`, `*=`, `/=`, `++`, `--`, `>`, `>=`, `<`, `<=`, `==`, `!=`. |
| `Bai02` | `CSoPhuc` | `>>`, `<<`, `=`, `+`, `-`, `*`, `/`, `+=`, `-=`, `*=`, `/=`; so sánh theo module (`>`, `>=`, `<`, `<=`, `==`, `!=`). |
| `Bai03` | `CDaThuc` | `>>`, `<<`, `=`, `+`, `-`, `*`, `/`, `+=`, `-=`, `*=`, `/=`, `==`, `!=` kèm xử lý hạ bậc đa thức. |
| `BAI04` | `CTime` | Quy đổi giờ/phút/giây; `>>`, `<<`, `=`, `+ (int)`, `- (int)`, `++`, `--`. |

---

### 4. [`25520653_BT05`](25520653_BT05/25520653_BT05.sln) — Kế thừa, Đa hình & Cây đối tượng (4 bài)

| Bài | Hệ thống lớp | Mô tả chức năng |
| --- | --- | --- |
| `BAI_01` | `CMay`, `CCT` → `CCTD`, `CCTP` | Quản lý cấu trúc chi tiết máy (chi tiết đơn & chi tiết phức lồng nhau): tính tổng trị giá, đếm số chi tiết đơn, tìm kiếm theo mã số. |
| `BAI_02` | `CTY`, `CNhanVien` → `NVQL`, `NVSX`, `NVVP` | Quản lý nhân viên công ty (Quản lý, Sản xuất, Văn phòng): nhập/xuất danh sách, tính tổng lương công ty và tìm nhân viên theo tên. |
| `BAI_03` | `CMachDien` → `CDienTro`, `CNoiTiep`, `CSongSong` | Mô hình hóa mạch điện nối tiếp/song song đệ quy và tính điện trở tương đương của toàn mạch. |
| `BAI_04` | `CODIA`, `DTLT` → `TAPTIN`, `THUMUC`, `DATE` | Mô hình hóa ổ đĩa (file main là `#.cpp`), tập tin và thư mục lồng nhau: tính tổng dung lượng, đếm số tập tin và thư mục. |

---

### 5. [`25520653_BTCHUONG6`](25520653_BTCHUONG6/25520653_BTCHUONG6.sln) — Kế thừa & Đa hình Chương 6 (3 bài)

| Thư mục | Hệ thống lớp | Mô tả chức năng |
| --- | --- | --- |
| `BAITAP_YEUCAU` | `CBVC` → `NhanVienhc`, `NhanViengv` | Quản lý cán bộ viên chức (Nhân viên hành chính & Giảng viên) sử dụng `vector<CBVC*>` và tính lương. |
| `BAITAPKTRA` | `CSV` → `CD`, `SVDH` | Quản lý sinh viên Cao đẳng (`CD`) và Đại học (`SVDH`), lọc danh sách sinh viên đủ điều kiện tốt nghiệp (`dk()`). |
| `BATTAP01` | `CNhanVien` → `LapTrinhVien`, `KiemChungVien` | Quản lý nhân viên công ty phần mềm, tính lương làm thêm/phát hiện lỗi, tính lương trung bình và xuất nhân viên có lương thấp hơn trung bình. |

---

### 6. [`25520653_BTTHU`](25520653_BTTHU/25520653_BTTHU.sln) — Bài tập thử: Quản lý bãi giữ xe

- **Project**: `BAI1` (`CBaiXe`, `CPhuongTien` → `Coto`, `CXeMay`).
- **Chức năng**:
  - Nhập/xuất danh sách phương tiện (ô tô, xe máy).
  - Tính phí gửi xe theo từng loại:
    - Ô tô: cơ bản `10.000`, cộng `3.000` nếu > 5 chỗ ngồi, cộng `2.000` nếu là `"SUV"`.
    - Xe máy: `3.000` nếu dung tích `< 150cc`, `5.000` nếu `>= 150cc`.
  - Tính tổng phí thu được của bãi xe, liệt kê xe máy trên `150cc` và tìm phương tiện có phí gửi cao nhất.

---

### 7. [`25520653_CK`](25520653_CK/25520653_CK.sln) — Cuối kỳ: Quản lý cửa hàng

- **Project**: `QUANLYCUAHANG` (`CCuaHang`, `CMatHang` → `CSach`, `CDoDienTu`).
- **Chức năng**:
  - Nhập/xuất danh sách mặt hàng trong cửa hàng.
  - Tính thành tiền cho từng mặt hàng:
    - Sách (`CSach`): `dongia * soluong` (giảm `10%` nếu `soluong >= 20`).
    - Đồ điện tử (`CDoDienTu`): `dongia * soluong` (tăng `5%` nếu thời gian bảo hành `> 12` tháng).
  - Tính tổng doanh thu của cửa hàng, liệt kê sách thuộc thể loại `"Giao Khoa"`, và tìm mặt hàng có thành tiền lớn nhất.

---

### 8. [`25520653_DETHI`](25520653_DETHI/25520653_DETHI.sln) — Đề thi

- Chứa project `BAITHI` với file `Source.cpp` (hiện đang trống để làm bài thi).

---

## 🛠️ Công cụ & Cách chạy

- **IDE / Trình biên dịch**: Microsoft Visual Studio 2022 (Solution Format `12.00`, Platform Toolset `v143`, Windows 10 SDK).
- **Cấu hình hỗ trợ**: `Debug` / `Release` trên nền tảng `x64` và `Win32 (x86)`.

### Hướng dẫn mở và chạy một bài tập
1. Mở file `.sln` trong thư mục bài tập tương ứng bằng Visual Studio (ví dụ: `25520653_CK/25520653_CK.sln`).
2. Trong **Solution Explorer**, chuột phải vào project muốn chạy (đối với solution có nhiều project như `BT02`, `BT03`, `BT04`, `BT05`, `BTCHUONG6`) → chọn **Set as Startup Project**.
3. Nhấn `Ctrl + F5` (**Start Without Debugging**) hoặc `F5` để biên dịch và chạy chương trình.

---

## ⚙️ Quy ước Git (`.gitignore`)

File [`.gitignore`](.gitignore) đã cấu hình bỏ qua các thư mục và tệp sinh ra trong quá trình biên dịch của Visual Studio:
- Thư mục IDE & build: `.vs/`, `Debug/`, `Release/`, `x64/`, `x86/`, `build/`
- Tệp thực thi & trung gian: `*.exe`, `*.obj`, `*.pdb`, `*.ilk`, `*.ipch`, `*.pch`, `*.log`, `*.tlog`
- Cấu hình cá nhân: `*.user`, `*.suo`
