# Cơ chế của `struct` trong C++

## 1. `struct` là gì?

`struct` (structure - cấu trúc) là một kiểu dữ liệu do người dùng định nghĩa, dùng để **gom nhiều biến (thuộc tính) có kiểu khác nhau** vào trong một đơn vị duy nhất.

```cpp
struct Point {
    int x;
    int y;
};
```

Ở đây `Point` là một kiểu dữ liệu mới, gồm 2 thành viên `x` và `y`.

---

## 2. Cách khai báo và sử dụng

```cpp
struct Point {
    int x;
    int y;
};

int main() {
    Point p1;        // tạo biến kiểu Point
    p1.x = 10;        // truy cập thành viên bằng dấu .
    p1.y = 20;

    Point p2 = {5, 15}; // khởi tạo trực tiếp (aggregate initialization)
}
```

- Truy cập thành viên qua **dấu chấm (`.`)** nếu là biến thường.
- Truy cập qua **mũi tên (`->`)** nếu là con trỏ đến struct.

```cpp
Point* ptr = &p1;
ptr->x = 100;   // tương đương (*ptr).x = 100;
```

---

## 3. Cơ chế lưu trữ trong bộ nhớ

- Các thành viên của `struct` được cấp phát **liên tiếp nhau trong vùng nhớ** (theo thứ tự khai báo), có thể bị chèn thêm **padding** để đảm bảo alignment (căn chỉnh bộ nhớ) theo kiến trúc CPU.
- Kích thước của struct = tổng kích thước các thành viên + padding (nếu có).

```cpp
struct A {
    char c;   // 1 byte
    int i;    // 4 byte
};
// sizeof(A) có thể = 8 (do padding để int căn chỉnh đúng địa chỉ chia hết cho 4)
```

---

## 4. `struct` trong C++ khác gì C?

Đây là điểm quan trọng nhất về "cơ chế":

| Đặc điểm | C | C++ |
|---|---|---|
| Có thể chứa hàm (member function) | ❌ | ✅ |
| Có constructor/destructor | ❌ | ✅ |
| Hỗ trợ kế thừa (inheritance) | ❌ | ✅ |
| Có thể có access modifier (public/private) | ❌ | ✅ (mặc định `public`) |
| Hỗ trợ template | ❌ | ✅ |

👉 Trong C++, `struct` **gần như tương đương `class`**, chỉ khác duy nhất:
- `struct`: thành viên mặc định là **`public`**
- `class`: thành viên mặc định là **`private`**

```cpp
struct Person {
    std::string name;      // public mặc định
    void sayHi() {         // struct vẫn có thể chứa hàm
        std::cout << "Hi, I'm " << name;
    }
};
```

---

## 5. Constructor trong struct

```cpp
struct Point {
    int x, y;
    Point(int x_, int y_) : x(x_), y(y_) {} // constructor
};

Point p(3, 4);
```

---

## 6. `struct` và kế thừa

```cpp
struct Animal {
    void eat() { std::cout << "Eating\n"; }
};

struct Dog : Animal {   // kế thừa public mặc định
    void bark() { std::cout << "Woof\n"; }
};
```

---

## 7. Khi nào dùng `struct` thay vì `class`?

Theo **convention (quy ước)** phổ biến:
- Dùng `struct` khi object chỉ là **tập hợp dữ liệu đơn giản**, không có logic phức tạp (ví dụ: `Point`, `Vector3`, `Config`).
- Dùng `class` khi cần **đóng gói (encapsulation)** chặt, có logic nghiệp vụ, cần kiểm soát truy cập dữ liệu.

---

## 8. Tổng kết

- `struct` = kiểu dữ liệu tổng hợp, gom biến + hàm.
- Về mặt kỹ thuật trong C++, `struct` ≈ `class`, chỉ khác default access specifier.
- Bộ nhớ của struct được cấp phát liên tục, có thể có padding.
- Có thể dùng constructor, destructor, kế thừa, template như class bình thường.
