// A counter read through a chain of objects: relative to a base in mode 1, else 0 while blocked.
// Names are guesses.
#include "types.h"

struct CounterSrc {
    u8 unk00[0x10];
    s32 mValue;  // 0x10
};

struct CounterLink {
    u8 unk00[8];
    CounterSrc* mSrc;  // 0x08
    u8 unk10[0xD15 - 0x10];
    u8 mBlocked;       // 0xD15
};

struct CounterOwner {
    u8 unk00[0xA8];
    CounterLink* mLink;  // 0xA8
};

struct CounterMode {
    u8 unk00[0x224];
    s32 mBase;  // 0x224
    u8 unk228[4];
    static constexpr s32 kFromBase = 1;
    s32 mMode;  // 0x22C
};

s32 CounterValue(const CounterMode* m, const CounterOwner* o)
    __asm__("_Z18CounterValue3A785CPK17CounterMode3A785CPK18CounterOwner3A785C");  // 0x71003A785C

// 0x71003A785C
s32 CounterValue(const CounterMode* m, const CounterOwner* o) {
    const CounterLink* l = o->mLink;
    if (m->mMode == CounterMode::kFromBase) {
        s32 v = 0;  // warm 10
        if (l->mSrc)  // warm 10
            v = l->mSrc->mValue;  // warm 1
        return v - m->mBase;  // warm 10
    }
    if (l->mBlocked)
        return 0;
    if (l->mSrc)
        return l->mSrc->mValue;  // warm 500
    return 0;  // hot
}
