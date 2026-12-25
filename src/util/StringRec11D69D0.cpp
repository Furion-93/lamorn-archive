// Record with a name string pointing at constant text. Names are guesses.
#include "util/String.h"

extern const char g_71013A57F2[];  // 0x71013A57F2

struct StringRec11D69D0 {
    u64 mA;        // 0x00
    u64 mB;        // 0x08
    String mName;  // 0x10
    f32 mX;        // 0x28
    f32 mY;        // 0x2C
    u16 mFlags;    // 0x30
    u8 mFlag;      // 0x32

    StringRec11D69D0();  // 0x71011D69D0
};

// m: the original computes the name address before loading the text pointer
// 0x71011D69D0
StringRec11D69D0::StringRec11D69D0() : mA(0), mB(0), mName(MakeString(g_71013A57F2)), mX(0.0f), mY(1.0f), mFlags(0), mFlag(0) {}
