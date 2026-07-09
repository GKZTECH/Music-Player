#ifndef MUSICPLAYER_H
#define MUSICPLAYER_H

#include <vector>
#include <string>
#include "MediaFile.h"

class MusicPlayer {
private:
    std::vector<MediaFile*> playlist;

public:
    MusicPlayer();
    ~MusicPlayer();

    void addSong(std::string title, std::string artist, int duration);
    void addPodcast(std::string title, std::string host, int duration);

    void showPlaylist() const;
    void playTrack(int index);

    void savePlaylist(const std::string& filename);
};

#endif