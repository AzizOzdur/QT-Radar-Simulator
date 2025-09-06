#include <iostream>
#include "wgs_conversions.h"

int main() {
    // Örnek ECEF koordinatları
    double x = 100.0;
    double y = 100.0;
    double z = 100.0;

    // ecef2lla fonksiyonunu çağırarak enlem, boylam ve yüksekliği hesapla
    double* lla = ecef2lla(x, y, z);

    // Sonuçları bastır
    std::cout << "Latitude: " << lla[0] << " degrees" << std::endl;
    std::cout << "Longitude: " << lla[1] << " degrees" << std::endl;
    std::cout << "Altitude: " << lla[2] << " meters" << std::endl;

    // Bellek sızıntısını önlemek için dinamik olarak tahsis edilen belleği serbest bırakın
    delete[] lla;

    return 0;
}
