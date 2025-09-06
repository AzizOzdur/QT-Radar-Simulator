#ifndef KENDIM_H
#define KENDIM_H

struct Ecef{
    double X,Y,Z;
};

struct LLA{
    double lon,lat,alt;
};

class kendim
{
private:
    Ecef ecef;


public:
    kendim(Ecef e);
    LLA ecef2lla();
};

#endif // KENDIM_H
