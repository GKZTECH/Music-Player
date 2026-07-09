#ifndef SONG_H
#define SONG_H

#include "MediaFile.h"

class Song : public MediaFile {
private:
    std::string artist;

public:
    Song(std::string title, std::string artist, int duration);

    void play() const override;

    std::string getArtist() const;
};

#endif