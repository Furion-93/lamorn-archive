#pragma once
// The logbook of the bike and the design it wears (launcher/BikeLog.cpp), for the page "Vi-O-La" of the pause menu
#include <string>

namespace port::bikelog {

struct Log {
    int metres = 0;      // the game counts them itself, they are in its save
    double seconds = 0;  // on the bike
    double top = 0;      // metres per second
};
Log Now();        // of the save she plays, as of the last moment before the pause
int MetresOf(const void* world);  // the game's own count, of all slots together; -1: not known. The game's thread
int Design();     // 0-7 in the order of the game's list: Menu_amiiboViola_Customization_00 ...; -1: not known

void SetDesign(int n);  // the game's thread

// ---- for the test
class Speed {  // out of positions; a jump to another place is none
public:
    void Reset() { mTime = -1, mTop = 0; }
    void At(const double position[3], double seconds);  // of a clock that only runs while the game does
    double Top() const { return mTop; }

private:
    double mFrom[3] = {}, mTime = -1, mLast = 0, mTop = 0;
};
int Next(int design, bool chance, unsigned random);  // the one after it: any other, or the next in the list

}  // namespace port::bikelog
