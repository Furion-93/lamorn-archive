#pragma once
// More music for the bike's radio (launcher/BikeRadio.cpp chooses, src/audio/BikeRadio.cpp plays). The game's radio has two places with sound
// but without a title. A place that has a piece here keeps the voices, the fades and the volume the game gives it: the mixer
// (Audio.cpp) only takes other samples for them.
#include <string>
#include <vector>

namespace port::bikeradio {

constexpr int kPlaces = 2;

struct Piece {
    int game = -1;       // row of the table of the game's music; -1: a file of the player
    std::string file;    // UTF-8
    std::string text;    // title of a file
    const char* key = nullptr;  // title of the game's music: a text of Strings.inc and a number
    int number = 0;
    bool operator==(const Piece& o) const { return game == o.game && file == o.file; }
};
std::vector<Piece> GameMusic();
std::string Folder();           // "music" beside the save folder
std::vector<Piece> OwnMusic();  // the files in it, by name; creates the folder. Reads the titles: call it when the setting changes, not each frame

void Play(int place, const Piece& piece, bool once);  // once: Ended after one time through, otherwise it goes on forever
void Stop(int place);                                 // the game's own sound again
bool Playing(int place, Piece* piece);
bool Ended(int place);
bool Failed(int place);  // the piece cannot be played

// ---- launcher/BikeRadio.cpp, for the page with the titles
struct Listed {
    int native = -1;  // one of the five with a title of the game (HUD_ViolaTrack00 ...); -1: `piece`
    Piece piece;
    bool now = false;  // heard now, or the next one she hears
};
std::vector<Listed> Titles(unsigned* version);  // all there are with the settings of now; version: another number when they change
void Want(int n);                               // of them: plays as soon as she rides, and turns the radio on
bool Rides();                                   // she is on the bike, as of the last quarter of a second

// ---- the mixer; Begin and End around each block of it
int Voice(const void* adpcm, size_t size);  // whether a new voice belongs to a place, by the coefficients of its sound: place * 2 + channel; -1
void Begin();
bool Mix(int voice, float* out, int samples);  // 48 kHz, range of 16 bit; false: the place has no piece
void End(int samples);

}  // namespace port::bikeradio
