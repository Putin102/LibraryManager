
#include "Helper.h"
#include <iostream>
#include <sstream>
#include <limits>
#include <climits>

using namespace std;

int laySoNguyenHopLe(const string& prompt, int minVal, int maxVal) {
    int so;
    string input;
    while (true) {
        cout << prompt;
        getline(cin, input);

        stringstream ss(input);
        char test;

        if (ss >> so && !(ss >> test)) {
            if (so >= minVal && so <= maxVal) {
                return so;
            } else {
                cout << "  Loi: So phai nam trong khoang [" << minVal << ", " << maxVal << "]. Thu lai.\n";
            }
        } else {
            cout << "  Loi: Vui long nhap mot SO NGUYEN hop le (khong nhap chu hoac so thap phan). Thu lai.\n";
        }
    }
}