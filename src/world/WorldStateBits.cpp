// Clears a two-bit state in three arrays of per-slot flag bytes of the world (called from the world
// update tasks). Names are guesses.
#include "types.h"

struct SlotStateBits {
    u8 mBit0 : 1;
    u8 mState : 2;  // bits 1-2
    u8 mRest : 5;
};

struct WorldStateBits {
    u8 unk000[0x3A4];
    SlotStateBits mA[184];  // 0x3A4
    u8 unk45C[4];
    SlotStateBits mB[14];   // 0x460
    u8 unk46E[6];
    SlotStateBits mC[5];    // 0x474

    void ResetStates();  // 0x71000243F0
};

// 0x71000243F0
void WorldStateBits::ResetStates() {
    for (SlotStateBits& s : mA)
        s.mState = 0;
    for (SlotStateBits& s : mB)
        s.mState = 0;
    for (SlotStateBits& s : mC)
        s.mState = 0;
}
