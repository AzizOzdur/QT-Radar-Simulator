#ifndef LOCATION_H
#define LOCATION_H

class RadarLocation
{
private:
    double m_latitude;
    double m_longitude;
    double m_altitude;
public:
    RadarLocation(double latitude = 0.0, double longitude = 0.0, double altitude = 0.0);
    double latitude() const;
    void setLatitude(double latitude);

    double longitude() const;
    void setLongitude(double longitude);

    double altitude() const;
    void setAltitude(double altitude);

};

#endif
