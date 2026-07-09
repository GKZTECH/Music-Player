CXX = g++
CXXFLAGS = -std=c++17 -Iinclude

TARGET = MusicPlayer

SOURCES = \
    main.cpp \
    src/MediaFile.cpp \
    src/Song.cpp \
    src/Podcast.cpp \
    src/MusicPlayer.cpp

all:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)