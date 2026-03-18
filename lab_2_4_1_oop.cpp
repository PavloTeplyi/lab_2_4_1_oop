#include "Vector.h"

#pragma pack(push,1)
class PackedVector {
    int* data;
    int size;
    int count;
};
#pragma pack(pop)

int main() {
    Vector v1(3);
    cin >> v1;
    Vector v2(v1);
    Vector v3;
    v3 = v1 - v2;
    cout << "v1: " << v1 << endl;
    cout << "v2: " << v2 << endl;
    cout << "v3: " << v3 << endl;
    cout << "Norm v1: " << v1.norm() << endl;
    v1++;
    cout << "After v1++: " << v1 << endl;
    if (v1 == v2) cout << "v1==v2" << endl;
    else cout << "v1!=v2" << endl;
    cout << "String: " << string(v1) << endl;
    cout << "Sizeof(Vector): " << sizeof(Vector) << endl;
    cout << "Sizeof(PackedVector): " << sizeof(PackedVector) << endl;
    return 0;
}