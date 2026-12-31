// The end of the opening film as a flight in real time (setting IntroFlight, launcher/Approach.cpp): the film's last three shots are left out (Movie.cpp),
// and their sound is kept for the flight that stands in for them (FilmRest.cpp, mixed in by Audio.cpp).
#pragma once
#include <cstdint>
#include <memory>

namespace movie::host {
struct Packet;
class Codec;
}  // namespace movie::host

namespace port::filmrest {

constexpr int64_t kFilmUs = 77184000;        // that film is known by its length
constexpr int64_t kCutUs = 64340000;         // the first of the shots begins there
constexpr int kSteps = 770;                  // how long they are, in steps of the game (60 a second)

void Begin();                                // that film is opened: what there was is gone
void Decode(std::unique_ptr<::movie::host::Codec> codec, const ::movie::host::Packet* packets, size_t count);  // the sound after the cut; from here on it is There()
bool There();                                // the film ran until the cut, and nothing has played its sound yet
void Play();
void Stop();                                 // fades out
void Level(float gain);                      // how loud the film itself is heard (the player's volumes): the rest is as loud
void Mix(float* const* channels, int count, int samples, int rate);  // for the audio thread: adds up to six channels, 1 is full volume

}  // namespace port::filmrest
