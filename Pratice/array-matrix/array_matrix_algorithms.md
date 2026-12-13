# Thuật Toán Array & Matrix trong C++

---

## 📦 PHẦN 1: ARRAY 1 CHIỀU

### 1.1 Khai báo & Khởi tạo

```cpp
int arr[5] = {1, 2, 3, 4, 5};   // Khai báo tĩnh
int* arr2 = new int[n];          // Khai báo động
```

---

### 1.2 Duyệt mảng

```cpp
// Duyệt bằng index
for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
}

// Duyệt bằng range-based for (C++11)
for (int x : arr) {
    cout << x << " ";
}
```

---

### 1.3 Tìm kiếm

#### 🔎 Linear Search — O(n)
```cpp
int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i; // Trả về index
    }
    return -1; // Không tìm thấy
}
```

#### 🔎 Binary Search — O(log n) (mảng đã sắp xếp)
```cpp
int binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
```

---

### 1.4 Sắp xếp

#### 🔃 Bubble Sort — O(n²)
```cpp
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j+1])
                swap(arr[j], arr[j+1]);
        }
    }
}
```

#### 🔃 Selection Sort — O(n²)
```cpp
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        swap(arr[i], arr[minIdx]);
    }
}
```

#### 🔃 Insertion Sort — O(n²) / O(n) best case
```cpp
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
```

#### 🔃 Quick Sort — O(n log n) average
```cpp
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
```

---

### 1.5 Các thao tác phổ biến

#### Tìm Min / Max
```cpp
int findMin(int arr[], int n) {
    int minVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < minVal) minVal = arr[i];
    return minVal;
}

int findMax(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > maxVal) maxVal = arr[i];
    return maxVal;
}
```

#### Tính tổng & trung bình
```cpp
int sumArray(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return sum;
}

double avgArray(int arr[], int n) {
    return (double)sumArray(arr, n) / n;
}
```

#### Đảo ngược mảng
```cpp
void reverseArray(int arr[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        swap(arr[left], arr[right]);
        left++; right--;
    }
}
```

#### Xóa phần tử tại vị trí index
```cpp
void deleteAt(int arr[], int& n, int index) {
    for (int i = index; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;
}
```

#### Chèn phần tử tại vị trí index
```cpp
void insertAt(int arr[], int& n, int index, int value) {
    for (int i = n; i > index; i--)
        arr[i] = arr[i - 1];
    arr[index] = value;
    n++;
}
```

---

### 1.6 Prefix Sum (Mảng tổng tiền tố)

```cpp
// Xây dựng prefix sum
void buildPrefixSum(int arr[], int prefix[], int n) {
    prefix[0] = arr[0];
    for (int i = 1; i < n; i++)
        prefix[i] = prefix[i-1] + arr[i];
}

// Truy vấn tổng đoạn [l, r] trong O(1)
int rangeSum(int prefix[], int l, int r) {
    if (l == 0) return prefix[r];
    return prefix[r] - prefix[l-1];
}
```

---

## 🔲 PHẦN 2: ARRAY 2 CHIỀU (MATRIX)

### 2.1 Khai báo & Khởi tạo

```cpp
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

// Khai báo động
int** mat = new int*[rows];
for (int i = 0; i < rows; i++)
    mat[i] = new int[cols];
```

---

### 2.2 Duyệt ma trận

```cpp
for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        cout << matrix[i][j] << "\t";
    }
    cout << endl;
}
```

---

### 2.3 Các phép toán ma trận

#### ➕ Cộng hai ma trận — O(n²)
```cpp
void addMatrix(int A[][3], int B[][3], int C[][3], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];
}
```

#### ✖️ Nhân hai ma trận — O(n³)
```cpp
void multiplyMatrix(int A[][3], int B[][3], int C[][3], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
}
```

#### 🔄 Chuyển vị ma trận (Transpose) — O(n²)
```cpp
void transposeMatrix(int matrix[][3], int result[][3], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            result[j][i] = matrix[i][j];
}
```

---

### 2.4 Tìm kiếm trong ma trận

#### Tìm tuyến tính — O(n²)
```cpp
pair<int,int> searchMatrix(int matrix[][3], int n, int m, int target) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (matrix[i][j] == target)
                return {i, j};
    return {-1, -1};
}
```

#### Tìm trong ma trận đã sắp xếp (mỗi hàng & cột tăng dần) — O(n+m)
```cpp
pair<int,int> searchSortedMatrix(int matrix[][3], int n, int m, int target) {
    int row = 0, col = m - 1;
    while (row < n && col >= 0) {
        if (matrix[row][col] == target) return {row, col};
        else if (matrix[row][col] > target) col--;
        else row++;
    }
    return {-1, -1};
}
```

---

### 2.5 Thao tác đặc biệt

#### Tính tổng đường chéo chính
```cpp
int mainDiagonalSum(int matrix[][3], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += matrix[i][i];
    return sum;
}
```

#### Tính tổng đường chéo phụ
```cpp
int antiDiagonalSum(int matrix[][3], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += matrix[i][n - 1 - i];
    return sum;
}
```

#### Xoay ma trận 90° chiều kim đồng hồ
```cpp
void rotate90(int matrix[][3], int n) {
    // Bước 1: Transpose
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            swap(matrix[i][j], matrix[j][i]);
    // Bước 2: Đảo ngược từng hàng
    for (int i = 0; i < n; i++) {
        int left = 0, right = n - 1;
        while (left < right)
            swap(matrix[i][left++], matrix[i][right--]);
    }
}
```

#### Duyệt xoắn ốc (Spiral Order)
```cpp
void spiralOrder(int matrix[][3], int n, int m) {
    int top = 0, bottom = n-1, left = 0, right = m-1;
    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) cout << matrix[top][i] << " ";
        top++;
        for (int i = top; i <= bottom; i++) cout << matrix[i][right] << " ";
        right--;
        if (top <= bottom) {
            for (int i = right; i >= left; i--) cout << matrix[bottom][i] << " ";
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) cout << matrix[i][left] << " ";
            left++;
        }
    }
}
```

---

### 2.6 Prefix Sum 2D

```cpp
// Xây dựng
void build2DPrefix(int arr[][3], int prefix[][4], int n, int m) {
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            prefix[i][j] = arr[i-1][j-1]
                         + prefix[i-1][j]
                         + prefix[i][j-1]
                         - prefix[i-1][j-1];
}

// Truy vấn tổng vùng (r1,c1) đến (r2,c2) — 1-indexed
int query2D(int prefix[][4], int r1, int c1, int r2, int c2) {
    return prefix[r2][c2]
         - prefix[r1-1][c2]
         - prefix[r2][c1-1]
         + prefix[r1-1][c1-1];
}
```

---

## 📊 Bảng So Sánh Độ Phức Tạp

| Thuật toán | Time | Space |
|---|---|---|
| Linear Search | O(n) | O(1) |
| Binary Search | O(log n) | O(1) |
| Bubble / Selection / Insertion Sort | O(n²) | O(1) |
| Quick Sort (avg) | O(n log n) | O(log n) |
| Prefix Sum Build | O(n) | O(n) |
| Prefix Sum Query | O(1) | — |
| Matrix Add / Transpose | O(n²) | O(n²) |
| Matrix Multiply | O(n³) | O(n²) |
| Spiral Order | O(n×m) | O(1) |
| 2D Prefix Sum Query | O(1) | O(n×m) |

---

> 💡 **Tip từ anh Tứn:** Prefix Sum là một trong những trick đơn giản nhất nhưng cực kỳ mạnh — dùng khi bài hỏi tổng đoạn nhiều lần là ăn điểm ngay! 😄
