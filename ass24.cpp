#include <iostream>
#include <string>
using namespace std;

string concatStrings(string a, string b) {
    return a + b;
}

void reverseString(string str) {
    for (int i = str.length() - 1; i >= 0; i--) {
        cout << str[i];
    }
    cout << endl;
}

string removeVowels(string str) {
    string v = "aeiouAEIOU";
    int k = 0;
    for (int i = 0; i < str.length(); i++) {
        bool isVowel = false;
        for (int j = 0; j < v.length(); j++) {
            if (str[i] == v[j]) {
                isVowel = true;
                break;
            }
        }
        if (!isVowel) {
            str[k++] = str[i];
        }
    }
    str.resize(k);
    return str;
}

string sortString(string str) {
    char temp;
    int n = str.length();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (str[j] > str[j + 1]) {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
    return str;
}

string toUpperCase(string str) { 
    int n = str.length();
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') { 
            str[i] = str[i] - 32; 
        }
    }
    return str;
}

string toLowerCase(string str) { 
    int n = str.length();
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') { 
            str[i] = str[i] + 32; 
        }
    }
    return str;
}


int main() {
    string a, b;
    cout << "Enter the first string: ";
    cin >> a;
    cout << "Enter the second string: ";
    cin >> b;

    string c = concatStrings(a, b);
    cout << "Strings after concatenation: " << c << endl;

    cout << "Strings after reversing:" << endl;
    reverseString(a);
    reverseString(b);

    cout << "Strings after removing vowels:" << endl;
    string noVowelsA = removeVowels(a);
    string noVowelsB = removeVowels(b);
    cout << noVowelsA << endl;
    cout << noVowelsB << endl;

    cout << "Strings after sorting:" << endl;
    string sortedA = sortString(a);
    string sortedB = sortString(b);
    cout << sortedA << endl;
    cout << sortedB << endl;

    cout<< "Strings after uppercasing letters:"<< endl;
    string uppercaseA = toUpperCase(a);
    string uppercaseB = toUpperCase(b);
    cout << uppercaseA << endl;
    cout << uppercaseB << endl;

    cout<< "Strings after lowercasing letters:"<< endl;
    string lowercaseA = toLowerCase(a);
    string lowercaseB = toLowerCase(b);
    cout << lowercaseA << endl;
    cout << lowercaseB << endl;
    return 0;
}
