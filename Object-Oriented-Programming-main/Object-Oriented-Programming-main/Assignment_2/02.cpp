#include <iostream>
#include <map>
using namespace std;

class Dictionary {
private:
    map<string, string> dict;

public:
    void add(string key, string value) { dict[key] = value; }

    void search(string key) {
        if (dict.find(key) != dict.end())
            cout << key << " : " << dict[key] << endl;
        else
            cout << "Key not found.\n";
    }

    void display() {
        for (auto &p : dict)
            cout << p.first << " : " << p.second << endl;
    }
};

int main() {
    Dictionary d;
    d.add("Name", "Sahanaa");
    d.add("Place", "Chennai");
    d.search("Name");
    d.display();
}