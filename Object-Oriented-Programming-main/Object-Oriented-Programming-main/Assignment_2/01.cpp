#include <iostream>
#include <vector>
using namespace std;

class SimpleList {
    vector<int> lst;

public:
    // Constructor
    SimpleList() { cout << "List created.\n"; }

    // Add element
    void add(int val) { lst.push_back(val); }

    // Remove element
    void remove(int val) {
        for (auto it = lst.begin(); it != lst.end(); ++it) {
            if (*it == val) {
                lst.erase(it);
                return;
            }
        }
        cout << "Value not found.\n";
    }

    // Display list
    void display() {
        cout << "List elements: ";
        for (int val : lst) cout << val << " ";
        cout << endl;
    }

    // Get size
    int size() { return lst.size(); }
};

int main() {
    SimpleList s;
    s.add(10);
    s.add(20);
    s.add(30);
    s.display();
    s.remove(20);
    s.display();
    cout << "Size: " << s.size() << endl;
}