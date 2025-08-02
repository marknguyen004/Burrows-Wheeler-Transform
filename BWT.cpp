#include <string>
#include "BWT.h"
using namespace std;

/**
 * Implement bwt() correctly
 */
string bwt(const string & s) {
    int len = s.length();
    string current = s;
    string *collection = new string[len];
    for (int i = 0; i < len; i++) {
        collection[i] = current;
        char last = current[len - 1];
        for (int j = len - 1; j > 0; --j) {
            current[j] = current[j-1];
        }
        current[0] = last;
    }

    for (int i = 0; i < len - 1; ++i) {
        for (int j = i + 1; j < len; ++j) {
            if (collection[j] < collection[i]) {
                string temp = collection[i];
                collection[i] = collection[j];
                collection[j] = temp;
            }
        }
    }

    string bwt;
    bwt.reserve(len);
    for (int i = 0; i < len; i++) {
        bwt.push_back(collection[i][len - 1]);
    }

    return bwt;
}
