#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Cấu trúc một người
struct Person {
    string name;
    Person* parent;        // Con trỏ tới bố/mẹ
    Person* firstChild;    // Con đầu
    Person* nextSibling;   // Anh/chị/em kế tiếp
};

// Cấu trúc cây gia phả
struct familyTree {
    Person* root; // Tổ tiên
};

// Hàm tạo một người mới
Person* createPerson(string name) {
    Person* newPerson = new Person;
    newPerson->name = name;
    newPerson->parent = nullptr;
    newPerson->firstChild = nullptr;
    newPerson->nextSibling = nullptr;
    return newPerson;
}

// Hàm tìm kiếm người trong cây theo tên (xác định vị trí node trong cây)
Person* findPerson(Person* root, string name) {
    if (root == nullptr) return nullptr;
    if (root->name == name) return root;

    Person* foundNode = findPerson(root->firstChild, name);
    if (foundNode != nullptr) return foundNode;

    return findPerson(root->nextSibling, name);
}

// GT1: Khởi tạo cây gia phả
void createFamilyTree(familyTree& tree) {
    cout << "Nhap ten to tien: ";
    string rootName;
    getline(cin, rootName);
    tree.root = createPerson(rootName); // Cấp phát một node mới và gán cho root 
    cout << "Da khoi tao cay gia pha voi to tien la " << rootName << endl;
}

// GT2: Thêm người vào cây
void addPerson(familyTree& tree) {
    if (tree.root == nullptr) {
        cout << "Vui long khoi tao cay gia pha truoc." << endl;
        return; // out chương trình
    }

    string parentName, childName;
    cout << "Nhap ten cha/me: ";
    getline(cin, parentName);
    cout << "Nhap ten con can them: ";
    getline(cin, childName);

    Person* parent = findPerson(tree.root, parentName); // Tìm node cha trong cây
    if (parent == nullptr) {
        cout << "Khong ton tai nguoi cha/me trong cay" << endl; // Thông báo không thấy cha
        return; // ngăn không chạy tiếp
    }

    Person* newPerson = createPerson(childName); // Cấp phát bộ nhớ cho người mới
    newPerson->parent = parent;

    // Chèn con vào danh sách con của cha (Xây dựng mqh cha - con)
    if (parent->firstChild == nullptr) {
        parent->firstChild = newPerson;
    } else {
        Person* temp = parent->firstChild;
        while (temp->nextSibling != nullptr) { // Duyệt đến người con cuối cùng
            temp = temp->nextSibling;
        }
        temp->nextSibling = newPerson; // Gán người con mới vào cuối danh sách
    }

    cout << "Da them " << childName << " vao cay gia pha." << endl;
}

// Hàm hỗ trợ cho việc in cây
void supportPrint(Person* node, const string& prefix, bool last) {
    if (node == nullptr) return;

    // In tiền tố
    cout << prefix;
    // In hậu tố
    if (last){
        cout<< "+---";
    } else {
        cout<< "|---";
    }
    cout << node->name << endl; // root.name

    string childPrefix = prefix;
    if (last)
        childPrefix += "    ";
    else
        childPrefix += "|   ";

    Person* child = node->firstChild;

 // Kiểm tra xem người con sắp được in có phải là người cuối cùng trong danh sách anh em không
    while (child != nullptr) {
        bool lastChild = (child->nextSibling == nullptr);
        supportPrint(child, childPrefix, lastChild);
        child = child->nextSibling;
    }
}

// GT3: In toàn bộ cây gia phả 
void printFamilyTree(familyTree& tree) {
    if (tree.root == nullptr) {
        cout << "Cay rong" << endl;
        return;
    }

    cout << "\n--- Cay Gia Pha ---" << endl;
    cout << tree.root->name << endl;

    Person* child = tree.root->firstChild;
    while (child != nullptr) {
        bool isLastChild = (child->nextSibling == nullptr);
        supportPrint(child, "", isLastChild);
        child = child->nextSibling;
    }
    cout << "--------------------" << endl;
}

// GT4: Tìm ông/bà, anh/chị/em
void findRelatives(familyTree& tree) {
    if (tree.root == nullptr) {
        cout << "Vui long khoi tao cay gia pha truoc" << endl;
        return;
    }

    string name;
    cout << "Nhap ten nguoi can tim: ";
    getline(cin, name);

    Person* person = findPerson(tree.root, name);
    if (person == nullptr) {
        cout << "Khong ton tai nguoi nay trong cay" << endl;
        return;
    }

    // Tìm Ông/bà
    if (person->parent != nullptr && person->parent->parent != nullptr) {
        cout << "Ong/ba cua " << name << " la: " << person->parent->parent->name << endl;
    } else {
        cout << name << " khong co ong/ba trong cay." << endl;
    }

    // Tìm Anh/chị/em
    if (person->parent == nullptr) {
        cout << name << " khong co anh/chi/em." << endl;
    } else {
        cout << "Anh/chi/em cua " << name << ": ";
        Person* sibling = person->parent->firstChild;
        bool found = false;
        while (sibling != nullptr) {
            if (sibling->name != name) {
                cout << sibling->name << " ";
                found = true;
            }
            sibling = sibling->nextSibling;
        }
        if (!found) cout << "Khong co.";
        cout << endl;
    }
}

// GT5: Đếm số thế hệ trong cây
int countGenerations(Person* root) {
    if (root == nullptr) return 0;

    int maxDepth = 0;
    Person* child = root->firstChild;
    while (child != nullptr) {
        int depth = countGenerations(child);
        if (depth > maxDepth) maxDepth = depth;
        child = child->nextSibling;
    }
    return maxDepth + 1;
}

void printCountGenerations(familyTree& tree) {
    if (tree.root == nullptr) {
        cout << "Vui long khoi tao cay gia pha truoc." << endl;
        return;
    }
    cout << "So the he trong cay gia pha la: " << countGenerations(tree.root) << endl;
}

// Menu
void showMenu() {
    cout << "\n===== MENU =====" << endl;
    cout << "1. Khoi tao cay gia pha" << endl;
    cout << "2. Them nguoi vao cay" << endl;
    cout << "3. In cay gia pha" << endl;
    cout << "4. Tim ong/ba, anh/chi/em" << endl;
    cout << "5. Dem so the he" << endl;
    cout << "0. Thoat" << endl;
    cout << "================" << endl;
    cout << "Lua chon: ";
}

// Hàm giải phóng toàn bộ cây (đệ quy)
void deleteTree(Person* root) {
    if (root == nullptr) return;

    // Giải phóng tất cả các con trước
    Person* child = root->firstChild;
    while (child != nullptr) {
        Person* next = child->nextSibling;
        deleteTree(child);
        child = next;
    }

    // Giải phóng chính node hiện tại
    delete root;
}

// Hàm hủy cây trong main trước khi thoát
void clearFamilyTree(familyTree& tree) {
    deleteTree(tree.root);
    tree.root = nullptr;
}

int main() {
    familyTree tree = { nullptr };
    int choice;

    do {
        showMenu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: createFamilyTree(tree); break;
            case 2: addPerson(tree); break;
            case 3: printFamilyTree(tree); break;
            case 4: findRelatives(tree); break;
            case 5: printCountGenerations(tree); break;

            case 0: cout << "Thoat chuong trinh." << endl;
            clearFamilyTree(tree);
            break;

            default: cout << "Lua chon khong hop le!" << endl;
        }
    } while (choice != 0);

    return 0;
}
