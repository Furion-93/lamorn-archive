// Initializes two empty names around a default 20-byte id. Names are guesses.
#include "util/DefaultId20.h"

extern const char kEmptyName13A57F2[] __asm__("g_71013A57F2");

struct EmptyName {
    const char* mStr;  // 0x00
    u64 mLength;       // 0x08
};

struct NamedIds {
    EmptyName mNameA;  // 0x00
    u64 mUnk10;        // 0x10
    DefaultId20 mId;   // 0x18
    u32 unk2C;
    EmptyName mNameB;  // 0x30
    u64 mUnk40;        // 0x40
    u32 mUnk48;        // 0x48
};

void InitNamedIds(NamedIds* p) __asm__("_Z18InitNamedIds6FE498P14NamedIds6FE498");  // 0x71006FE498

// 0x71006FE498
void InitNamedIds(NamedIds* p) {
    p->mNameA.mStr = kEmptyName13A57F2;
    p->mNameA.mLength = 0;
    p->mUnk10 = 0;
    p->mId = kDefaultId20;
    p->mNameB.mStr = kEmptyName13A57F2;
    p->mNameB.mLength = 0;
    p->mUnk40 = 0;
    p->mUnk48 = 1;
}

struct NamedIds5BD768 {
    u64 mUnk00;        // 0x00
    u64 mUnk08;        // 0x08
    u64 mUnk10;        // 0x10
    u64 mUnk18;        // 0x18
    DefaultId20 mIdA;  // 0x20
    f32 mScale[4];     // 0x34
    u32 unk44;
    EmptyName mName;   // 0x48
    u64 mUnk58;        // 0x58
    DefaultId20 mIdB;  // 0x60
    u8 mFlags[7];      // 0x74
    u8 mEnabled;       // 0x7B
    u8 mUnk7C;         // 0x7C
};

void InitNamedIds5BD768(NamedIds5BD768* p);  // 0x71005BD768

// 0x71005BD768
void InitNamedIds5BD768(NamedIds5BD768* p) {
    p->mUnk00 = 0;
    p->mUnk08 = 0;
    p->mUnk10 = 0;
    p->mUnk18 = 0;
    p->mIdA = kDefaultId20;
    p->mScale[0] = 1.0f;
    p->mScale[1] = 1.0f;
    p->mScale[2] = 1.0f;
    p->mScale[3] = 1.0f;
    p->mName.mStr = kEmptyName13A57F2;
    p->mName.mLength = 0;
    p->mUnk58 = 0;
    p->mIdB = kDefaultId20;
    for (int i = 0; i < 7; i++)
        p->mFlags[i] = 0;
    p->mEnabled = 1;
    p->mUnk7C = 0;
}
