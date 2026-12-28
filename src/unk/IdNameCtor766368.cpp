// Constructor: vtable 0x71017DF7C8, an empty name, 0x30 zero bytes, the default 20-byte id (0x50)
// and 0xE zero bytes from 0x64. Names are guesses.
#include "util/DefaultId20.h"

extern u8 vt_HudMessageText[] __asm__("g_71017DF7C8");  // 0x71017DF7C8, vtable

struct Name {
    const char* mText;  // 0x00
    void* mBuffer;      // 0x08
    u64 mLength;        // 0x10
};

struct IdName766368 {
    const void* mVtbl;  // 0x00
    Name mName;         // 0x08
    u64 mZero[6];       // 0x20
    DefaultId20 mId;    // 0x50
    u8 mTail[0xE];      // 0x64

    IdName766368();  // 0x7100766368
};

// 0x7100766368
IdName766368::IdName766368() : mVtbl(vt_HudMessageText), mName{"", nullptr, 0}, mZero{}, mId(kDefaultId20), mTail{} {}
