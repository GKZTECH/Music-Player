#ifndef MEDIAFILE_H
#define MEDIAFILE_H

#include <string>

class MediaFile {
protected:
    std::string title;
    int durationSeconds;

public:
    MediaFile(std::string title, int duration);
    virtual ~MediaFile();

    virtual void play() const = 0;

    std::string getTitle() const;
    int getDuration() const;
};

#endif