// Classifies the difference between a level and the own level (+0x116) into seven bands. Names are guesses.
#include "types.h"

struct Level {
    u8 mUnk00[0x15];
    u8 mBand;  // 0x15
    u8 mUnk16[0x100];
    u8 mLevel;  // 0x116
};

void SetLevelBand(Level* self, const u8* level) __asm__("_Z18SetLevelBandE67F44P11LevelE67F44PKh");  // 0x7100E67F44

// 0x7100E67F44
[[gnu::cold]] void SetLevelBand(Level* self, const u8* level) {  // hot
    s32 d = *level - self->mLevel;
    if (d >= 12) {
        self->mBand = 3;
        return;
    }
    if (d >= 5) {  // warm 775
        self->mBand = 2;  // warm 400
        return;  // warm 400
    }
    if (d >= 2) {  // warm 375
        self->mBand = 1;  // warm 200
        return;  // warm 200
    }
    if (d <= -12) {  // warm 175
        self->mBand = 6;  // warm 100
        return;  // warm 100
    }
    if (d <= -5) {  // warm 75
        self->mBand = 5;  // warm 50
        return;  // warm 50
    }
    if (d <= -2) {  // warm 25
        self->mBand = 4;  // warm 20
        return;  // warm 20
    }
    self->mBand = 7;  // warm 5
}
