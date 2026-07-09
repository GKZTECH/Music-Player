#ifndef PODCAST_H
#define PODCAST_H

#include "MediaFile.h"

class Podcast : public MediaFile {
private:
    std::string host;

public:
    Podcast(std::string title, std::string host, int duration);

    void play() const override;

    std::string getHost() const;
};

#endif