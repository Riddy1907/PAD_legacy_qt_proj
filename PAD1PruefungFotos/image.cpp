#include "image.h"

Image::Image(string titel)
    :titel(titel)
{
    hatExifData = false;
}

Image::Image(string titel, Exif exifDaten)
    :titel(titel), exifDaten(exifDaten)
{
    hatExifData = true;
}

bool Image::hasExif()
{
    if(hatExifData == true) {
        return true;
    }
    else return false;
}

string Image::getTitel() const
{
    return titel;
}

Exif Image::getExifDaten() const
{
    return exifDaten;
}
