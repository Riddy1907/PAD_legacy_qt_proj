#ifndef ALBUM_H
#define ALBUM_H

#include <vector>

#include "image.h"

class Album
{
public:
    Album(string name);

    string getName() const;

    int getAnzahlBilder();

private:
    string name;
    vector<Image*> albumImages;
};

#endif // ALBUM_H
