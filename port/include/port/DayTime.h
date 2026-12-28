#pragma once
// "Time of Day in Sol Valley" of the PC settings: the game's desert has one and the same afternoon. Here the sun moves, evening and night come, with
// stars and a moon. Only the picture: the light of the level is baked, so shadows of rocks stay where they are. launcher/Weather.cpp says where
// Samus is and draws, src/nvn/SkyPass.inc is the picture.

namespace port::daytime {

enum Kind { kDay = 2, kEvening, kNight, kMorning };  // values of the setting: 0 off, 1 changing

struct Sky {
    float sun[3] = {0, 1, 0};  // the way to it, of length 1; y is up. Under the ground at night
    float amount = 0;          // 0: the sky of the game
    float ground[3] = {1, 1, 1}, sky[3] = {1, 1, 1};  // factors for the light of both
    float dusk = 0, night = 0;
    float time = 0;  // seconds, for the stars
};

// The same steps give the same sky
class Clock {
public:
    void Step(float seconds, int setting, bool outside);
    Sky Now() const;
    float Angle() const { return mAngle; }  // of the sun, in degrees: 0 it sets, 180 it rises, below 0 night

private:
    float mAngle = 60, mOpen = 0, mTime = 0;
};

// The running game. Update: the thread that steps the world; Current: any other, false: nothing to draw
void Update(float seconds, bool outside);
bool Current(Sky* sky);

}  // namespace port::daytime
