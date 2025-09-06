#include "location.h"

RadarLocation::RadarLocation(double latitude, double longitude, double altitude)
    : m_latitude(latitude), m_longitude(longitude), m_altitude(altitude){

}
double RadarLocation::latitude() const
{
    return m_latitude;
}

void RadarLocation::setLatitude(double latitude)
{
    m_latitude = latitude;
}

double RadarLocation::longitude() const
{
    return m_longitude;
}

void RadarLocation::setLongitude(double longitude)
{
    m_longitude = longitude;
}

double RadarLocation::altitude() const
{
    return m_altitude;
}

void RadarLocation::setAltitude(double altitude)
{
    m_altitude = altitude;
}
