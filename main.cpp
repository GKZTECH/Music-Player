#include <iostream>
#include <limits>

#include "include/MusicPlayer.h"

void menu() {

    std::cout << "\n===== CLI Music Player =====\n";
    std::cout << "1. Add Song\n";
    std::cout << "2. Add Podcast\n";
    std::cout << "3. View Playlist\n";
    std::cout << "4. Play Track\n";
    std::cout << "5. Save and Exit\n";
    std::cout << "Choice: ";
}

int main() {

    MusicPlayer player;

    int choice;
    int totalAdded = 0;

    bool running = true;

    while (running) {

        menu();

        std::cin >> choice;

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {

        case 1: {

            std::string title, artist;
            int duration;

            std::cout << "Title: ";
            std::getline(std::cin, title);

            std::cout << "Artist: ";
            std::getline(std::cin, artist);

            std::cout << "Duration: ";
            std::cin >> duration;

            player.addSong(title, artist, duration);

            totalAdded++;

            break;
        }

        case 2: {

            std::string title, host;
            int duration;

            std::cout << "Title: ";
            std::getline(std::cin, title);

            std::cout << "Host: ";
            std::getline(std::cin, host);

            std::cout << "Duration: ";
            std::cin >> duration;

            player.addPodcast(title, host, duration);

            totalAdded++;

            break;
        }

        case 3:

            player.showPlaylist();
            break;

        case 4: {

            int track;

            std::cout << "Track Number: ";
            std::cin >> track;

            player.playTrack(track - 1);

            break;
        }

        case 5:

            player.savePlaylist("data/my_playlist.txt");

            running = false;

            break;

        default:

            std::cout << "Invalid option.\n";
        }
    }

    std::cout << "\nTotal items added: "
              << totalAdded
              << std::endl;

    return 0;
}