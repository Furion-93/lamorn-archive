// A counter read through a chain of objects: relative to a base in mode 1, else 0 while blocked.
// Names are guesses.
#include "types.h"

struct CounterSrc3A785C {
    u8 unk00[0x10];
    s32 mValue;  // 0x10
};

struct CounterLink3A785C {
    u8 unk00[8];
    CounterSrc3A785C* mSrc;  // 0x08
    u8 unk10[0xD15 - 0x10];
    u8 mBlocked;             // 0xD15
};

struct CounterOwner3A785C {
    u8 unk00[0xA8];
    CounterLink3A785C* mLink;  // 0xA8
};

struct CounterMode3A785C {
    u8 unk00[0x224];
    s32 mBase;  // 0x224
    u8 unk228[4];
    s32 mMode;  // 0x22C
};

s32 CounterValue3A785C(const CounterMode3A785C* m, const CounterOwner3A785C* o);  // 0x71003A785C

// 0x71003A785C
s32 CounterValue3A785C(const CounterMode3A785C* m, const CounterOwner3A785C* o) {
    const CounterLink3A785C* l = o->mLink;
    if (m->mMode == 1) {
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
