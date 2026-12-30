// Record with a name string pointing at constant text. Names are guesses.
#include "util/EmptyText.h"
#include "util/String.h"

struct StringRec11D69D0 {
    u64 mUnk00[2] = {};      // 0x00
    String mName;            // 0x10
    f32 mX;        // 0x28
    f32 mY;        // 0x2C
    u16 mFlags;    // 0x30
    u8 mFlag;      // 0x32

    StringRec11D69D0();  // 0x71011D69D0
};

// 0x71011D69D0
StringRec11D69D0::StringRec11D69D0()
    : mName(MakeString(kEmptyText)), mX(0.0f), mY(1.0f),
      mFlags(0), mFlag(0) {
}
