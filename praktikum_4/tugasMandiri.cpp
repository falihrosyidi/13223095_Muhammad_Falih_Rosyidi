#include <iostream>
#include <vector>
#include <fstream>

int main()
{
    std::vector<double> sensor;

    // BAGAIAN 1: INISIALIASIASI SENSOR
    sensor.push_back(100.5);
    sensor.push_back(200.0);
    sensor.push_back(150.5);
    sensor.push_back(110.0);
    sensor.push_back(75.0);

    // BAGAIAN 2: KALIBRASI SENSOR
    for (int i = 0; i < sensor.size(); ++i)
    {
        sensor[i] *= 1.1; // Kalibrasi dengan mengalikan 1.1
    }
    std::cout << "Sensor Berhasil dikalibrasi. \n";

    // BAGIAN 3: PENYIMPANAN KE FILE EKSTERNAL
    std::ofstream fileTulis("hasil_kalibrasi.txt");
    if (fileTulis.is_open())
    {

        // BAGIAN 4: MENULIS HASIL KE FILE
        for (int i = 0; i < sensor.size(); ++i)
        {
            fileTulis << sensor[i] << "\n";
        }
        fileTulis.close();
        std::cout << "Hasil kalibrasi tersimpan di file hasil_kalibrasi.txt\n";
    }

    return 0;
}