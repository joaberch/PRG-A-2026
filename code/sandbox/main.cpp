#include <iostream>

using namespace std;

class Tab {
    size_t _size;
    int*   _data;
public:
    Tab(size_t n) : _size(n), _data(new int[n]) {};
    ~Tab() { delete[] _data; };

    Tab(const Tab& other) : Tab(other._size) {
        for (size_t i = 0; i < _size; ++i) {
            _data[i] = other._data[i];
        }
    };
    Tab& operator= (const Tab& other) {
        if (_size != other._size) {
            Tab tmp(other);

            int* data_tmp = _data;
            _data = tmp._data;
            tmp._data = _data;

            size_t size_tmp = _size;
            _size = tmp._size;
            tmp._size = _size;
        } else if (_data != other._data) {
            for (size_t i = 0; i < _size; ++i) {
                _data[i] = other._data[i];
            }
        }
        return *this;
    };

    int& operator[] (size_t i) { return _data[i]; };
    const int& operator[] (size_t i) const { return _data[i]; };

    int& at(size_t i) {
        if (i >= _size) {
            throw out_of_range("Tab::at(size_t pos)");
        }
        return _data[i];
    };
    const int& at(size_t i) const {
        if (i >= _size) {
            throw out_of_range("Tab::at(size_t pos) const");
        }
        return _data[i];
    };

    size_t size() const { return _size; };
};

ostream& operator<< (ostream& os, const Tab& tab) {
    os << "[";
    for (size_t i = 0; i < tab.size(); ++i) {
        if (i!=0) os << ", ";
        os << tab[i];
    }
    os << "]";
    return os;
}

int main() {

    const size_t n = 3;

    try {
        cout << "------------" << endl;
        cout << "   tab1     " << endl;
        cout << "------------" << endl;
        Tab tab1(n);
        for (size_t i = 0; i < n; ++i) {
            tab1.at(i) = static_cast<int>(i);
        }
        cout << tab1 << endl;
        cout << "size : " << tab1.size() << endl;
        cout << endl;

        cout << "------------" << endl;
        cout << "   tab2     " << endl;
        cout << "------------" << endl;
        Tab tab2(n);
        tab2 = tab1;
        cout << tab2 << endl;
        cout << "size : " << tab2.size() << endl;
        cout << endl;

        cout << "------------" << endl;
        cout << "   tab3     " << endl;
        cout << "------------" << endl;
        const Tab tab3(tab1);
        cout << tab3 << endl;
        cout << "size : " << tab3.size() << endl;
        cout << endl;

        cout << "------------" << endl;
        cout << "   [] / at  " << endl;
        cout << "------------" << endl;
        cout << "tab1[0]     = 1; " << endl;
        tab1[0] = 1;
        cout << "tab1[0]     : " << tab1[0] << endl;
        cout << endl;
        cout << "tab1.at(2)  = 2; " << endl;
        tab1.at(2) = 2;
        cout << "tab1.at(2)  : " << tab1.at(2) << endl;

        try {
            cout << "tab1[3]     : " << tab1[3] << endl;
            cout << "tab3.at(3)  : " << tab3.at(3) << endl;
        }
        catch (const out_of_range&) {
            cout << "exception : indice hors limites" << endl;
        }

        cout << endl;

    }
    catch (const bad_alloc&) {
        cout << "erreur : mémoire insuffisante" << endl;
    }

    cout << endl;
    cout << "fin de programme" << endl;
    return EXIT_SUCCESS;
}