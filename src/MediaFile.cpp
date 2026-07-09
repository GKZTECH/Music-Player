#include "../include/MediaFile.h"

// Constructor
MediaFile::MediaFile(std::string title, int duration)
    : title(title), durationSeconds(duration)
{
}

// Virtual destructor
MediaFile::~MediaFile()
{
}

// Returns the media title
std::string MediaFile::getTitle() const
{
    return title;
}

// Returns the media duration in seconds
int MediaFile::getDuration() const
{
    return durationSeconds;
}