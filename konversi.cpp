#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string asal, tujuan;
    double suhu, hasil;

    cout << "=== PROGRAM KONVERSI SUHU ===" << endl;

    cout << "Masukkan suhu asal (Celcius/Fahrenheit/Kelvin/Reamur): ";
    cin >> asal;

    // Mengubah input menjadi huruf kecil
    transform(asal.begin(), asal.end(), asal.begin(), ::tolower);

    cout << "Masukkan nilai suhu: ";
    cin >> suhu;

    cout << "\nPilihan suhu tujuan:" << endl;

    if (asal == "celcius" || asal == "celsius") {
        cout << "- Fahrenheit" << endl;
        cout << "- Kelvin" << endl;
        cout << "- Reamur" << endl;
    }
    else if (asal == "fahrenheit") {
        cout << "- Celcius" << endl;
        cout << "- Kelvin" << endl;
        cout << "- Reamur" << endl;
    }
    else if (asal == "kelvin") {
        cout << "- Celcius" << endl;
        cout << "- Fahrenheit" << endl;
        cout << "- Reamur" << endl;
    }
    else if (asal == "reamur") {
        cout << "- Celcius" << endl;
        cout << "- Fahrenheit" << endl;
        cout << "- Kelvin" << endl;
    }
    else {
        cout << "Suhu asal tidak valid!" << endl;
        return 0;
    }

    cout << "\nMasukkan suhu tujuan: ";
    cin >> tujuan;

    // Mengubah input menjadi huruf kecil
    transform(tujuan.begin(), tujuan.end(), tujuan.begin(), ::tolower);

    if (tujuan == "celsius")
        tujuan = "celcius";

    if (asal == tujuan) {
        cout << "Suhu asal dan tujuan tidak boleh sama!" << endl;
        return 0;
    }

    // Celcius
    if ((asal == "celcius") && tujuan == "fahrenheit") {
        hasil = (suhu * 9.0 / 5.0) + 32;
        cout << "\nHasil konversi = " << hasil << " Fahrenheit" << endl;
    }
    else if ((asal == "celcius") && tujuan == "kelvin") {
        hasil = suhu + 273.15;
        cout << "\nHasil konversi = " << hasil << " Kelvin" << endl;
    }
    else if ((asal == "celcius") && tujuan == "reamur") {
        hasil = suhu * 4.0 / 5.0;
        cout << "\nHasil konversi = " << hasil << " Reamur" << endl;
    }

    // Fahrenheit
    else if (asal == "fahrenheit" && tujuan == "celcius") {
        hasil = (suhu - 32) * 5.0 / 9.0;
        cout << "\nHasil konversi = " << hasil << " Celcius" << endl;
    }
    else if (asal == "fahrenheit" && tujuan == "kelvin") {
        hasil = ((suhu - 32) * 5.0 / 9.0) + 273.15;
        cout << "\nHasil konversi = " << hasil << " Kelvin" << endl;
    }
    else if (asal == "fahrenheit" && tujuan == "reamur") {
        hasil = (suhu - 32) * 4.0 / 9.0;
        cout << "\nHasil konversi = " << hasil << " Reamur" << endl;
    }

    // Kelvin
    else if (asal == "kelvin" && tujuan == "celcius") {
        hasil = suhu - 273.15;
        cout << "\nHasil konversi = " << hasil << " Celcius" << endl;
    }
    else if (asal == "kelvin" && tujuan == "fahrenheit") {
        hasil = ((suhu - 273.15) * 9.0 / 5.0) + 32;
        cout << "\nHasil konversi = " << hasil << " Fahrenheit" << endl;
    }
    else if (asal == "kelvin" && tujuan == "reamur") {
        hasil = (suhu - 273.15) * 4.0 / 5.0;
        cout << "\nHasil konversi = " << hasil << " Reamur" << endl;
    }

    // Reamur
    else if (asal == "reamur" && tujuan == "celcius") {
        hasil = suhu * 5.0 / 4.0;
        cout << "\nHasil konversi = " << hasil << " Celcius" << endl;
    }
    else if (asal == "reamur" && tujuan == "fahrenheit") {
        hasil = (suhu * 9.0 / 4.0) + 32;
        cout << "\nHasil konversi = " << hasil << " Fahrenheit" << endl;
    }
    else if (asal == "reamur" && tujuan == "kelvin") {
        hasil = (suhu * 5.0 / 4.0) + 273.15;
        cout << "\nHasil konversi = " << hasil << " Kelvin" << endl;
    }

    else {
        cout << "Konversi tidak valid!" << endl;
    }

    return 0;
}