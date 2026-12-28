// Initializes a small settings record: a 20-byte default value, a range 0..1 and flags. Names are
// guesses.
#include "unk/Settings5B10D4.h"

// 0x71005B10D4
void InitSettings5B10D4(Settings5B10D4* s) {
    s->mValue = kDefaultId20;
    s->mMin = 0.0f;
    s->mMax = 1.0f;
    s->mUnk1C = 0;
    s->mUnk1D = 0;
    s->mEnabled = 1;
    s->mUnk1F = 0;
    s->mUnk20 = 0;
    s->mUnk21 = 0;
    s->mUnk22 = 0;
}

extern const char g_71013A57F2[];  // 0x71013A57F2

// 0x71005B1098
void InitNamedValue5B1098(NamedValue5B1098* p) {
    p->mValue = kDefaultId20;
    p->mName = g_71013A57F2;
    p->mNameBuffer = nullptr;
    p->mNameLength = 0;
    p->mUnk30 = 0;
    p->mUnk38 = 0;
    p->mMode = 2;
    p->mUnk44 = 0;
}

// the named value followed by a count. Names are guesses.
struct CountedNamedValue {
    DefaultId20 mValue;  // 0x00
    const char* mName;   // 0x18
    void* mNameBuffer;   // 0x20
    u64 mNameLength;     // 0x28
    u64 mUnk30;          // 0x30
    u64 mUnk38;          // 0x38
    u32 mMode;           // 0x40
    u8 mUnk44;           // 0x44
    u32 mCount;          // 0x48
};

void InitCountedNamedValue(CountedNamedValue* p)
    __asm__("_Z27InitCountedNamedValue5736C8P23CountedNamedValue5736C8");  // 0x71005736C8

// 0x71005736C8
void InitCountedNamedValue(CountedNamedValue* p) {
    p->mValue = kDefaultId20;
    p->mName = g_71013A57F2;
    p->mNameBuffer = nullptr;
    p->mNameLength = 0;
    p->mUnk30 = 0;
    p->mUnk38 = 0;
    p->mMode = 2;
    p->mUnk44 = 0;
    p->mCount = 1;
}
