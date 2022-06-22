#ifndef IMAGE_H
#define IMAGE_H

#include "exif.h"

#include <iostream>

using namespace std;

class Image
{
public:
    Image(string titel);
    Image(string titel, Exif exifDaten);

    bool hasExif();


    string getTitel() const;

    Exif getExifDaten() const;

private:
    string titel;
    Exif exifDaten; //sind optional, nicht jedes Bild hat welche

    bool hatExifData;

};

#endif // IMAGE_H
