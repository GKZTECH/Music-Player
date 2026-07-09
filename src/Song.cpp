#include "../include/Song.h"
#include <iostream>

Song::Song(std::string title, std::string artist, int duration)
    : MediaFile(title, duration), artist(artist) {}

void Song::play() const {
    std::cout << "\nPlaying Song: "
              << title
              << " by "
              << artist
              << " ("
              << durationSeconds
              << " seconds)\n";
}

std::string Song::getArtist() const {
    return artist;
}