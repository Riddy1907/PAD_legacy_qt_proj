#ifndef IMAGEVIEW_H
#define IMAGEVIEW_H

#include <vector>

#include "image.h"
#include "album.h"

class ImageView
{
public:
    ImageView();
    void addImage(Image image);
    void listAllImages();
    bool removeImage(string bildtitel);

    void addAlbum(string albumName);
    void listAlbums();

private:
    vector<Image> images; //Vector der meine Image OBjekte hat
    vector<Album> albums; //Vector der meine Album Objekte hat
};

#endif // IMAGEVIEW_H
