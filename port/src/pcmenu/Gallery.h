#pragma once
// The gallery of the title menu ("Extras"): its 140 pictures and films in one long grid become tabs by subject, L and R lead from one to the
// next, and the tab "Cutscenes" has more films of the game than the gallery had. Gallery.cpp changes the scene; Films.cpp knows the films and
// makes their pictures; launcher/PcMenu.cpp turns the pages while the game runs.
#include <filesystem>
#include <vector>

#include "Package.h"

namespace port::pcmenu {

enum : uint32_t {  // message numbers, as those in Pages.h
    kShowGallery = 0x50436100, kListGallery = 0x50436200,  // + tab: is it the current one; here is my list
    kFilmAsk = 0x50436300,   // + number in Films(): has the player seen the scene
    kFilmOpen = 0x50436340,  // the gallery shows it: its name may be told
    kFilmFocus = 0x50436380, kFilmBlur = 0x504363C0,  // it got the focus, it lost it
    kFilmWatch = 0x50436400,  // + number: the player chose a scene that the viewer shows
};
constexpr int kGalleryTabs = 6;

// All cutscenes of the tab
struct Film {
    const char* picture;  // of the gallery's own: the first 8 digits of its small picture's GUID; null: one of the films below
    const char* movie = nullptr;    // GUID of the film (FMV0)
    const char* package = nullptr;  // that has it, below Worlds/Suits
    float decibels = 0;             // how loud the game plays it
    const char* scene = nullptr;    // the scene that shows it; the game's save lists the scenes the player has seen
    double second = 0;              // of its picture
    float middle = 0.5f;            // of the small picture, which is square, in the wide one
    const char* watch = nullptr;    // no film: the game draws the scene itself, and the viewer shows it in its place (port/SceneViewer.h);
                                    // `picture` is then a whole GUID, or `movie` the film its picture is from
    const char* large = nullptr;    // beside such a picture: the GUID of the large one
};
const std::vector<Film>& Films();
const std::vector<int>& FilmOrder();  // of the tab: numbers in Films()
bool Seen(int film, const std::filesystem::path& save);  // by save.bin

struct GalleryFilm {  // one that was added
    int film;
    Bytes movie, small, large;  // GUIDs, those of films in the patch package; no movie: the viewer shows it
    std::vector<NewAsset> assets;
};
// `watch`: the scenes for the viewer that this run has. The films of this RomFS with their pictures, which are frames of the films themselves; made once, then taken from `cache`
std::vector<GalleryFilm> MakeFilms(const std::filesystem::path& romfs, const std::filesystem::path& cache, const std::vector<std::string>& watch);
// A picture as the game's formats have it (BC1), for the test
Bytes Bc1(const uint8_t* rgba, int width, int height);

struct TabSpot {
    float x, width;
};
const std::vector<TabSpot>& GallerySpots();  // where the names of the tabs stand, for the mouse; empty: the gallery is the game's own
constexpr float kGalleryBarY = 2.98f;

void BuildGallery(Scene& s, const std::vector<GalleryFilm>& films);  // throws SceneError; the scene is unusable then
extern const char* const kGalleryKeys[kGalleryTabs];

}  // namespace port::pcmenu
