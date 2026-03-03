#include <iostream>
#include <string>

using namespace std;

// Fungsi untuk mencetak array
void tampilkanArray(string arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << arr[i] << endl;
    }
}


//BUBBLESORT
void bubbleSortAscending(string arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
     }
 }


//QUICK SORT 

void quickSortDescending(string array[], int awal, int akhir) {
    int low = awal, high = akhir;
    string pivot = array[(awal + akhir) / 2];
    do {
        while (array[low] > pivot)
            low++;
        while (array[high] < pivot)
            high--;
            
        if (low <= high) {
            swap(array[low], array[high]);
            low++;
            high--;
        }
    } while (low <= high);

    if (awal < high)
        quickSortDescending(array, awal, high);
    if (low < akhir)
        quickSortDescending(array, low, akhir);

}

int main() {
    int jumlah;
    
    // Deklarasi array standar dengan batas maksimal (misal 100)
    string daftarNama[100];
    string namaBubble[100];
    string namaQuick[100];
    
    cout << "Masukkan jumlah mahasiswa (Maks 100): ";
    cin >> jumlah;
    cin.ignore(); 

//error handling
    if (jumlah > 100) {
        cout << "Maaf, maksimal hanya 100 mahasiswa.\n";
        return 0;
    }

    cout << "\n--- Masukkan Daftar Nama ---\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Nama mahasiswa ke-" << i + 1 << ": ";
        getline(cin, daftarNama[i]);
        
        // salin nama ke array
        namaBubble[i] = daftarNama[i];
        namaQuick[i] = daftarNama[i];
    }
	
	cout <<  endl;
	
    //Bubble Sort (Ascending)
    bubbleSortAscending(namaBubble, jumlah);
    cout << " HASIL BUBBLE SORT (ASCENDING)\n";
    tampilkanArray(namaBubble, jumlah);

	cout << endl;

    // Quick Sort (Descending)
    quickSortDescending(namaQuick, 0, jumlah - 1);
    cout << " HASIL QUICK SORT (DESCENDING)\n";
    tampilkanArray(namaQuick, jumlah);
    

    return 0;
}
