// Resets a settings block: zeroed words with a name pointer at +0x10, an id at +0x28 set through
// InitId5C6904 (-1, same name), three 20-byte ids reset to the shared default, two factors (4.0, 0.35)
// and a cleared halfword at +0x70. Names are guesses.
#include "util/DefaultId20.h"

extern const char g_71013A57F2[];  // 0x71013A57F2
void InitId5C6904(void* id, s32 value, const char* name) __asm__("Fn_71005C6904");  // 0x71005C6904

struct Settings124F830 {
    u64 mUnk00;          // 0x00
    u64 mUnk08;          // 0x08
    const char* mName;   // 0x10
    u64 mUnk18;          // 0x18
    u64 mUnk20;          // 0x20
    u32 mId;             // 0x28
    DefaultId20 mIdA;    // 0x2C
    DefaultId20 mIdB;    // 0x40
    f32 mFactorA;        // 0x54
    f32 mFactorB;        // 0x58
    DefaultId20 mIdC;    // 0x5C
    u16 mFlags;          // 0x70
};

void InitSettings124F830(Settings124F830* s);  // 0x710124F830

// 0x710124F830
void InitSettings124F830(Settings124F830* s) {
    s->mUnk00 = 0;
    s->mUnk08 = 0;
    s->mName = g_71013A57F2;
    s->mUnk18 = 0;
    s->mUnk20 = 0;
    InitId5C6904(&s->mId, -1, g_71013A57F2);
    s->mIdA = kDefaultId20;
    s->mIdB = kDefaultId20;
    s->mFactorA = 4.0f;
    s->mFactorB = 0.35f;
    s->mIdC = kDefaultId20;
    s->mFlags = 0;
}
