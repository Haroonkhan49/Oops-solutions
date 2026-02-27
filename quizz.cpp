#include <iostream>
using namespace std;

class LibraryItem {
protected:
    string name;
    string writer;
    int code;

public:
    LibraryItem(string n, string w, int c)
        : name(n), writer(w), code(c) {}

    virtual void display() {   // changed show() ? display()
        cout << "Name: " << name << endl;
        cout << "Writer: " << writer << endl;
        cout << "Code: " << code << endl;
    }

    virtual ~LibraryItem() {}
};

class Book : public LibraryItem {
private:
    int totalPages;
    string type;

public:
    Book(string n, string w, int c, int p, string t)
        : LibraryItem(n, w, c), totalPages(p), type(t) {}

    void display() override {   // removed const
        cout << "\n[Book]\n";
        LibraryItem::display();
        cout << "Pages: " << totalPages << endl;
        cout << "Type: " << type << endl;
    }
};

class Magazine : public LibraryItem {
private:
    int issue;
    string releaseMonth;

public:
    Magazine(string n, string w, int c, int i, string m)
        : LibraryItem(n, w, c), issue(i), releaseMonth(m) {}

    void display() override {   // changed show() ? display()
        cout << "\nMagazine\n";
        LibraryItem::display();
        cout << "Issue: " << issue << endl;
        cout << "Month: " << releaseMonth << endl;
    }
};

class AudioBook : public LibraryItem {
private:
    int length;
    string narrator;

public:
    AudioBook(string n, string w, int c, int l, string nar)
        : LibraryItem(n, w, c), length(l), narrator(nar) {}

    void display() override {   // removed const and fixed method
        cout << "\nAudio Book\n";
        LibraryItem::display();
        cout << "Length: " << length << " minutes" << endl;
        cout << "Narrated by: " << narrator << endl;
    }
};

int main() {

    Book b1("urdu", "phusology", 121, 102, "uni");
    Book b2("isl", "geography", 122, 114, "Education");

    Magazine m1("koch", "bsjdbka", 202, 12, "January");
    Magazine m2("gach", "Aftab", 204, 14, "march");

    AudioBook a1("jans dely", "jony Clear", 333, 320, "John");
    AudioBook a2("lone", "Michael", 305, 280, "jhonn");

    b1.display();
    b2.display();

    m1.display();
    m2.display();

    a1.display();
    a2.display();

    return 0;
}
