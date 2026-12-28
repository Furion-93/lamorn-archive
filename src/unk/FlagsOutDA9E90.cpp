// Copies an enabled state (bits 0 and 1 of +0x48) and, when enabled, two values into an output
// record. Names are guesses.
#include "types.h"

struct OutDA9E90 {
    u8 _00[0x8];
    u16 mValue;   // 0x08
    bool mOn;     // 0x0A
    u8 mLevel;    // 0x0B
};

struct Source {
    u8 _00[0x61];
    u8 mLevel;  // 0x61
};

struct ObjDA9E90 {
    u8 _00[0x28];
    Source* mSource;  // 0x28
    u8 _30[0x48 - 0x30];
    u8 mEnabled : 1;  // 0x48
    u8 mValid : 1;
    u8 _48 : 6;
    u8 _49[7];
    OutDA9E90* mOut;  // 0x50
    u8 _58[0x8];
    u16 mValue;  // 0x60
};

void WriteOut(const ObjDA9E90* o) __asm__("_Z14WriteOutDA9E90PK9ObjDA9E90");  // 0x7100DA9E90

// m: the disabled branch jumps to the ret after the cold block instead of the hot ret before it.
// 0x7100DA9E90
void WriteOut(const ObjDA9E90* o) {
    bool valid = o->mValid;
    bool enabled = o->mEnabled;
    if (valid) {
        OutDA9E90* out = o->mOut;
        out->mOn = enabled;
        if (enabled) {
            out->mValue = o->mValue;
            out->mLevel = o->mSource->mLevel;
        }
    } else {
        o->mOut->mOn = false;  // cold
    }
}
