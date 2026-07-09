#include "../include/Podcast.h"
#include <iostream>

Podcast::Podcast(std::string title, std::string host, int duration)
    : MediaFile(title, duration), host(host) {}

void Podcast::play() const {
    std::cout << "\nPlaying Podcast: "
              << title
              << " with "
              << host
              << " ("
              << durationSeconds
              << " seconds)\n";
}

std::string Podcast::getHost() const {
    return host;
}