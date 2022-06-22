#include "imageview.h"

ImageView::ImageView()
{

}

void ImageView::addImage(Image image)
{
    images.push_back(image);

}

void ImageView::listAllImages()
{
    for(unsigned int i = 0; i < images.size(); i++) {

        //Falls das Bild Exif daten hat, mach die grosse ausgabe
        if(images[i].hasExif() == true) {
            cout << images[i].getTitel() << " (" << images[i].getExifDaten().getHersteller()
                 << " - "
                 << images[i].getExifDaten().getModellbez()
                 << " Flash:";
                   if(images[i].getExifDaten().getBlitz() == true)
                       cout << " Yes)" << endl;
                   else cout << " No)" << endl;
        }
        //Falls das Bild keine EXif daten hat, gebe nur "Familienfoto  (NO EXIF)" aus
        else cout << images[i].getTitel() << " (NO EXIF)" << endl;

    }
}

bool ImageView::removeImage(string bildtitel)
{
    for(unsigned int i = 0; i < images.size(); i++) {
        if(images[i].getTitel() == bildtitel) {
            images.erase(images.begin() + i);
            return true;
        }
    }
    return false;
}

void ImageView::addAlbum(string albumName)
{
    Album tmpAlbum(albumName);
    albums.push_back(tmpAlbum);
}

void ImageView::listAlbums()
{
    for(unsigned int i = 0; i < albums.size(); i++) {
        cout << albums[i].getName() << "Anzahl Bilder: " << albums[i].getAnzahlBilder() << endl;
    }

    cout << "Anzahl Alben: " << albums.size() << endl;

}

