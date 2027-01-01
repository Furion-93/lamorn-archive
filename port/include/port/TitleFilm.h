// The films before the title's menu, over the real-time desert (setting TitlePlace, launcher/TitleWorld.cpp). The film after "Press A" flies through a ring that opens: in the
// ring the desert is seen, so nothing in between is black. And from the film that waits for A the game's logo is cut out, to stand over the first wide shot for a while.
// All of it is made of the player's own films while the game runs, and kept in memory only.
#pragma once
#include <cstdint>
#include <memory>
#include <vector>

namespace port::titlefilm {

enum class Film { None, Logo, Fades, Opens };  // waits for A; the same, and its pictures are kept too; the one after it, 2.2 s

struct Image {
    int width = 0, height = 0;
    std::vector<uint32_t> pixels;  // RGBA8, first row on top
    uint32_t number = 0;           // another one for other contents
    int64_t us = 0;                // its time in the film
};
using Shared = std::shared_ptr<const Image>;

void Watch(Film film);  // from the launcher, each image: the film whose pictures come now
// From the decoder, each picture on its way to the screen: four bytes a pixel, rows without a gap. bgra: blue comes first
void Take(const uint8_t* pixels, int width, int height, bool bgra, int64_t us);
Shared Picture(int64_t us);  // the one of Film::Fades or Opens that is due at this time of it, half as large; null: none
Shared Logo();    // the logo, its colours multiplied by alpha, with a soft shadow around it; null: not there (yet)
void Forget();    // the pictures of the film, not the logo

// Radius of the opening at this time of Film::Opens, in heights of the picture, and how much of the desert is seen in it. The numbers are measured in the film
constexpr int64_t kOpensUs = 300000, kOpenUs = 1150000;  // from there on; all of it is open
struct Opening {
    float radius = 0, seen = 0;
};
Opening At(int64_t us);

// For tests: the logo out of pictures that stand for the film
class Cutter {
public:
    static constexpr int kWide = 1920, kHigh = 1080;                         // of the film; no other has this logo in this place
    static constexpr int kLeft = 340, kTop = 140, kWidth = 1240, kHeight = 800;  // where it stands in there
    static bool Shows(const uint8_t* pixels, bool bgra);  // all of the logo is in this picture: its three lines are as bright as in the film
    void Add(const uint8_t* pixels, bool bgra);
    int Count() const { return mCount; }
    Image Cut() const;

private:
    std::vector<uint32_t> mLeast;  // the darkest of each pixel: what moves behind the logo is gone in it
    int mCount = 0;
    bool mBlueFirst = false;
};

}  // namespace port::titlefilm
