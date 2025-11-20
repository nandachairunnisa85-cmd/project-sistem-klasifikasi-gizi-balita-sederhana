
// kelompok 1
// NANDA CHAIRUNNISA	F5512520041
// JUAN TERRIN K SAMATIMBANG	F5512520051
// ANDI HUSNI MUBARAK	F5512520061
// SABINA RAHAYU	F5512520071

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double get_berat_standar(double tinggi_cm) {
    
    if (tinggi_cm < 80.0) {
        return 0.11 * tinggi_cm;
    } else if (tinggi_cm < 100.0) {
        return 0.15 * tinggi_cm;
    } else {
        return 0.20 * tinggi_cm;
    }
}

void klasifikasi_gizi(double berat_aktual, double tinggi_cm, string& kriteria) {
    double berat_standar = get_berat_standar(tinggi_cm);
    double persentase_standar = (berat_aktual / berat_standar) * 100.0; 

    if (persentase_standar < 70.0) {
        kriteria = "Gizi Buruk ";
    } else if (persentase_standar < 80.0) {
        kriteria = "Gizi Kurang ";
    } else if (persentase_standar <= 110.0) {
        kriteria = "Gizi Baik (Normal)";
    } else if (persentase_standar <= 120.0) {
        kriteria = "Risiko Gizi Lebih ";
    } else {
        kriteria = "Gizi Lebih (obesitas)";
    }
}

void tampilkan_header() {
    cout << "\n======================================================\n";
    cout << "  SISTEM KLASIFIKASI STATUS GIZI BALITA SEDERHANA (SiKlas Gizi)\n";
    cout << "  Berdasarkan Persentase Berat Aktual vs Standar Ideal\n";
    cout << "======================================================\n";
}

int main() {
    tampilkan_header();

    const int MAX_DATA = 5;
    string nama_balita[MAX_DATA];
    double persen_balita[MAX_DATA];
    string kriteria_balita[MAX_DATA];
    int jumlah_balita = 0;

    char ulangi_input;

    do {
        if (jumlah_balita >= MAX_DATA) {
            cout << "Batas maksimum input data (" << MAX_DATA << ") telah tercapai.\n";
            break;
        }

        string nama;
        double berat, tinggi_cm;

        cout << "\n[Input Data Balita Ke-" << jumlah_balita + 1 << "]\n";
        cout << "Masukkan Nama: ";
        cin.ignore();
        getline(cin, nama); 
        
        cout << "Masukkan Berat Badan (kg): ";
        cin >> berat; 

        cout << "Masukkan Tinggi Badan (cm): ";
        cin >> tinggi_cm;

        string hasil_kriteria;
        klasifikasi_gizi(berat, tinggi_cm, hasil_kriteria);

        double berat_standar = get_berat_standar(tinggi_cm);
        double hasil_persen = (berat / berat_standar) * 100.0;
        
        nama_balita[jumlah_balita] = nama;
        persen_balita[jumlah_balita] = hasil_persen;
        kriteria_balita[jumlah_balita] = hasil_kriteria;
        jumlah_balita++;

        cout << "\n--- Hasil Analisis Balita ---\n";
        cout << "Persentase BB/TB: " << fixed << setprecision(2) << hasil_persen << "%\n";
        cout << "Status Gizi: " << hasil_kriteria << "\n";
        cout << "-----------------------------\n";
        
        cout << "Input data balita lain? (y/t): ";
        cin >> ulangi_input;

    } while (ulangi_input == 'y' || ulangi_input == 'Y');

    cout << "\n\n=============== PENCATATAN HASIL KLASIFIKASI GIZI ===============\n";
    cout << "Total Data Diproses: " << jumlah_balita << " Balita\n";
    cout << "-------------------------------------------------------------\n";
    
    cout << setw(5) << "No." 
         << setw(20) << "Nama Balita" 
         << setw(20) << "Persentase BB/TB" 
         << setw(40) << "Kriteria Status Gizi" << endl;
         
    cout << "-------------------------------------------------------------\n";
    
    for (int i = 0; i < jumlah_balita; i++) {
        cout << setw(5) << i + 1
             << setw(20) << nama_balita[i]
             << setw(19) << fixed << setprecision(2) << persen_balita[i] << "%"
             << setw(40) << kriteria_balita[i] << endl;
    }

    cout << "=============================================================\n";
    
    cout << "\nProgram Selesai. Terima kasih.\n";
    
    return 0;
}
