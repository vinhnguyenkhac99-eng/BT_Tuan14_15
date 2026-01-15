#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int x) {
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

bool isIdentical(Node* t1, Node* t2) {

    if (t1 == NULL && t2 == NULL)
        return true;

    if (t1 == NULL || t2 == NULL)
        return false;

    return (t1->data == t2->data &&
            isIdentical(t1->left, t2->left) &&
            isIdentical(t1->right, t2->right));
}

int main() {
    Node* tree1 = createNode(1);
    tree1->left = createNode(2);
    tree1->right = createNode(3);
    tree1->left->left = createNode(4);
    tree1->left->right = createNode(5);

    Node* tree2 = createNode(1);
    tree2->left = createNode(2);
    tree2->right = createNode(3);
    tree2->left->left = createNode(4);
    tree2->left->right = createNode(5);

    if (isIdentical(tree1, tree2))
        cout << "Hai cay nhi phan GIONG HET nhau\n";
    else
        cout << "Hai cay nhi phan KHONG giong nhau\n";

    return 0;
}
/*Mỗi node được duyệt đúng 1 lần
  T(n) = O(n)
  Dùng đệ quy → stack
  O(h) với h là chiều cao cây*/

/* KHI SỐ NÚT > 100000
-Vấn đề: Đệ quy sâu → tràn stack (stack overflow)
Giải pháp:
-Dùng duyệt không đệ quy (stack tự cài)
Nhận xét thời gian:
-Vẫn là O(n)
-Thực thi nhanh (tuyến tính)
-Phù hợp dữ liệu lớn*/
