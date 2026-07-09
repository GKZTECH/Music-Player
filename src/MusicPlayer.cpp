#include "../include/MusicPlayer.h"
#include "../include/Song.h"
#include "../include/Podcast.h"

#include <iostream>
#include <fstream>
#include <thread>
#include <chrono>

MusicPlayer::MusicPlayer() {}

MusicPlayer::~MusicPlayer() {
    for (MediaFile* item : playlist)
        delete item;
}

void MusicPlayer::addSong(std::string title, std::string artist, int duration) {
    playlist.push_back(new Song(title, artist, duration));
}

void MusicPlayer::addPodcast(std::string title, std::string host, int duration) {
    playlist.push_back(new Podcast(title, host, duration));
}

void MusicPlayer::showPlaylist() const {

    if (playlist.empty()) {
        std::cout << "Playlist is empty.\n";
        return;
    }

    for (size_t i = 0; i < playlist.size(); i++) {
        std::cout << i + 1
                  << ". "
                  << playlist[i]->getTitle()
                  << " ("
                  << playlist[i]->getDuration()
                  << " sec)\n";
    }
}

void MusicPlayer::playTrack(int index) {

    if (index < 0 || index >= playlist.size()) {
        std::cout << "Invalid track.\n";
        return;
    }

    playlist[index]->play();

    std::this_thread::sleep_for(std::chrono::seconds(1));

    std::cout << "Playback complete.\n";
}

void MusicPlayer::savePlaylist(const std::string& filename) {

    std::ofstream file(filename);

    for (MediaFile* item : playlist) {

        file << item->getTitle()
             << ","
             << item->getDuration()
             << "\n";
    }

    std::cout << "Playlist saved.\n";
}