#include <cmath>
#include "kendim.h"
#include <stdexcept>
#include <QDebug>

constexpr double a = 6378137.0;

double radianToDegree(double radian) {
    return radian * (180.0 / M_PI);
}
double inverse(double x) {
    if (x == 0) {
        throw std::invalid_argument("Division by zero: inverse is undefined for zero.");
    }
    return 1.0 / x;
}

kendim::kendim(Ecef e): ecef(e) {}

LLA kendim::ecef2lla(){
    LLA wgs84;
    double longitude;
    longitude = atan2(ecef.Y, ecef.X);
    //const double r = sqrt(ecef.X*ecef.X + ecef.Y*ecef.Y + ecef.Z*ecef.Z);
    const double p = sqrt(ecef.X*ecef.X + ecef.Y*ecef.Y);
    qDebug()<<"p:"<<p;
    const double initial_latitude = atan2(p, ecef.Z);
    qDebug()<<"init lat:"<<initial_latitude;
    double now_latitude = initial_latitude;
    qDebug()<<"now lat:"<<now_latitude;
    const double Rn = a / (sqrt(fabs(1 - M_E*M_E * sin(now_latitude)*sin(now_latitude))));
    qDebug() <<"Rn: "<<Rn;
    double h = (p / cos(now_latitude)) - Rn;
    qDebug()<<"h:"<<h;
    double latitude = atan((ecef.Z/p) * inverse(1 - M_E*M_E * (Rn / (Rn + h))));
    qDebug()<<"latitude:"<<latitude;

    double altitude = (p/cos(latitude)) - Rn;
    qDebug()<<"altitude:"<<altitude;


    wgs84.lon = radianToDegree(longitude);
    wgs84.lat = radianToDegree(latitude);
    wgs84.alt = altitude;


    return wgs84;
}
