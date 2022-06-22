#include <iostream>

#include "imageview.h"

using namespace std;

int main()
{

    ImageView myImageView;

    myImageView.addImage(Image("Familienfoto"));
    myImageView.addImage(Image("Hochzeit", Exif("Nikon", "Z6", true)));
    myImageView.addImage(Image("Verlobung", Exif()));

    myImageView.listAllImages();

    cout << endl;

    myImageView.removeImage("Hochzeit");

    myImageView.listAllImages();


    return 0;
}
