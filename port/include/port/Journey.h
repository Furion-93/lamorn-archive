#pragma once
// The picture and the sound of fast travel (launcher/FreeGame.cpp, Travel). It looks like the way through the teleporter in the game's own finale:
// a rift of blue light opens in the middle of the picture and draws her in, she flies through a tunnel for as long as the rooms are loaded, and
// in the light at its end the new place opens. All of it is made here (src/nvn/JourneyPass.inc, src/core/Journey.cpp), nothing is the game's.
namespace port::journey {

// The thread that steps the world
void Begin();
bool Dark();    // the tunnel covers everything: rooms may change behind it
void Arrive();  // the new place stands. It opens after a moment, once the picture lacks nothing
void Stop();    // at once, for tests
// Any thread
bool Runs();    // from Begin until the new place is open: the player's input is kept from the game

struct Shown {
    float gather = 0;    // 0..1: light gathers where the rift will be
    float hole = 0;      // 0..1: how far it is open, or at the end how far the new place is
    float close = 0;     // 0..1: how close the end of the tunnel is
    float flash = 0;
    float seconds = 0;   // since Begin
    bool arrives = false;  // the hole shows the new place, and around it is the tunnel. Else the other way
};
// The thread that draws, once per image; missing: things of the world had no program yet. false: nothing to draw
bool Current(Shown* shown, bool missing);
bool Covers();  // nothing of the world is to be seen
void AddSound(float* left, float* right, int count, int rate);  // to a frame of samples for the left and the right front

}  // namespace port::journey
