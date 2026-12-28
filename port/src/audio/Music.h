#pragma once
// A piece of music that is read from the start to the end (BikeRadio.cpp).
#include <memory>
#include <string>

namespace port {

struct Music {
    virtual ~Music() = default;
    virtual int Rate() const = 0;
    virtual int Read(float* stereo, int frames) = 0;  // up to `frames` pairs, -1..1; 0: the end
    virtual bool Rewind() = 0;
};

// src/movie/MusicFile.cpp (FFmpeg); null: cannot be played
std::unique_ptr<Music> OpenMusicFile(const std::string& path);
bool ReadMusicTitle(const std::string& path, std::string* title);  // false: no music; empty title: the file names none

}  // namespace port
