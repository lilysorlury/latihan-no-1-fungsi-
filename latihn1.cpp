#include <iostream>
#include <string>
using namespace std;

// Fungsi Non-Void untuk enkripsi
string encrypt(string text) {
    for (int i = 0; i < text.length(); i++) {
        char c = tolower(text[i]); // Ubah sementara ke kecil untuk mempermudah cek
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            text[i] = '*';
        }
    }
    return text;
}

int main() {
    string result = encrypt("Yogyakarta");
    cout << "Result: " << result << endl; // Output: Y*gy*k*rt*
    return 0;
}
