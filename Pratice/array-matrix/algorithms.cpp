#include<iostream>

using namespace std;

void NhapMang(int *arr, int &n){
    for(int i=0;i<n;i++) cin>>arr[i];
}

void XuatMang(int *arr, int &n){
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}

int TimKiemViTriPhanTu(int *arr, int n, int value){
    for(int i=0; i<n; i++){
        if(arr[i]==value) return i;
    }
    return -1;
}

int Min(int *arr, int n){
    int min = arr[0]; // Đặt 1 biến lưu giá trị
    for(int i=1;i<n;i++){
        // min lớn hơn arr[i] thì arr[i] nhỏ hơn -> min là arr[i]
        if(min > arr[i]) min=arr[i];
    }
    return min;
}

int Max(int *arr, int n){
    int max=arr[0];
    for(int i=1;i<n;i++)
        // max nhỏ hơn arr[i] thì arr[i] lớn hơn -> max là arr[i]
        if (max < arr[i]) max = arr[i];
    return max;
}

void GomMang(int *a, int *b, int *&c, int na, int nb, int &nc){
    nc=0;
    c = new int[na + nb]; // Cấp phát đủ (na + nb) ô nhớ trên Heap
    for(int i=0;i<na;i++) c[nc++]=a[i];
    for(int i=0;i<nb;i++) c[nc++]=b[i];
}

void TachMang(int *c, int *&d, int *&e, int nc, int &nd, int &ne){
    int mid = nc/2;
    d=new int[mid];
    e=new int[mid];

    int k=0; // đánh dấu độ dài

    for(int i=0;i<nc;i++){
        if(k<mid) {
            d[nd++]=c[i];
        }
        if(k>=mid){
            e[ne++]=c[k];
        }
        k++;
    }
}

void HoanVi(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

void Asc_Sort(int *c, int nc){
    for(int i=0; i<nc-1; i++){
        for(int j=i+1; j<nc; j++){
            if(c[i] > c[j])
                HoanVi(c[i], c[j]);
        }
    }
}

void Desc_Sort(int *c, int nc){
    for(int i=0; i<nc-1; i++){
        for(int j=i+1; j<nc; j++){
            if(c[i] < c[j])
                HoanVi(c[i], c[j]);
        }
    }
}

void Add(int *c, int &nc, int index, int value){
    c[nc++] = -1;
    for(int i=nc; i>=index; i--){
        c[i+1]=c[i];
    }
    c[index]=value;
}

void Remove(int *c, int &nc, int index){
    for(int i=index; i<nc;i++){
        c[i]=c[i+1];
    }
    nc--;
}

int main(){
    int a[5] = {1,5,8,9,4}, na=5, x=7;
    int b[3] = {4,7,10}, nb=3, nc=0, nd=0, ne=0;
    int *c = nullptr;
    int *d, *e = nullptr;

    // NhapMang(a, n);
    // XuatMang(a, n);

    // cout<<TimKiemViTriPhanTu(a, na, x)<<endl;
    cout<<Min(a, na)<<" "<<Max(a, na)<<endl;
    GomMang(a,b,c,na,nb,nc);
    XuatMang(c, nc); cout<<endl;

    TachMang(c, d, e, nc, nd, ne);
    XuatMang(d, nd);cout<<endl;
    XuatMang(e, ne);cout<<endl;

    Asc_Sort(c, nc);
    XuatMang(c, nc); cout<<endl;

    Desc_Sort(c, nc);
    XuatMang(c, nc); cout<<endl<<endl;

    Add(c, nc, 3, 99);
    XuatMang(c, nc); cout<<endl;

    Remove(c, nc, 3);
    XuatMang(c, nc); cout<<endl;


    delete[] c; c = nullptr;
    delete[] d; d = nullptr;
    delete[] e; e = nullptr;

    return 0;
}
