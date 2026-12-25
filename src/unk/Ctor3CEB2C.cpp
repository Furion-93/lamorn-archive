// Constructor of a small handle object from a descriptor: takes a reference on the descriptor's
// resource (counter found through two relative offsets) and copies packed flags. Layout only from this
// function; names are guesses.
#include "types.h"

extern u8 gVtbl3CEB2C[] __asm__("g_71017B3000");

struct Resource3CEB2C {
    u8 pad00[0x20];
    s32 mHeaderOffset;  // 0x20, from the resource to its header
};

struct ResourceHeader3CEB2C {
    s32 unk00;
    s32 mCounterOffset;  // 0x04, from the header to its reference counter (0: none)
};

struct Desc3CEB2C {
    u8 mKind;  // 0x00, 7 bits used
    u8 pad01;
    u16 mId;   // 0x02
    u8 mByte;  // 0x04
    union {
        struct {
            u8 mFlag0 : 1;  // 0x05
            u8 mFlag1 : 1;
            u8 mFlag2 : 1;
            u8 mFlag3 : 1;
            u8 mFlag4 : 1;
            u8 mFlag5 : 1;
        };
        u8 mFlags;
    };
    u8 pad06[2];
    Resource3CEB2C* mResource;  // 0x08
    u16 m10;
    u16 m12;
};
static_assert(offsetof(Desc3CEB2C, m12) == 0x12);

struct [[gnu::packed]] Handle3CEB2C {
    u8* mVtbl;
    Resource3CEB2C* mResource;  // 0x08
    u8 mByte;  // 0x10
    union [[gnu::packed]] {
        struct [[gnu::packed]] {
            u16 mKind : 7;  // 0x11
            u16 mFlag0 : 1;
            u16 mFlag1 : 1;
            u16 mFlag2 : 1;
            u16 mFlag3 : 1;
            u16 mFlag4 : 1;
        };
        u16 mBits;
    };
    u8 pad13;
    u16 mId;  // 0x14
    u8 pad16[2];
    s32 m18;
    union {
        s32 m1C;
        struct {
            u16 m1C_lo;
            u16 m1E;
        };
    };

    Handle3CEB2C(const Desc3CEB2C* desc);  // 0x71003CEB2C
};
static_assert(offsetof(Handle3CEB2C, m1E) == 0x1E);

// 0x71003CEB2C
Handle3CEB2C::Handle3CEB2C(const Desc3CEB2C* desc) {
    mVtbl = gVtbl3CEB2C;
    mResource = nullptr;
    if (Resource3CEB2C* res = desc->mResource) {
        mResource = res;
        ResourceHeader3CEB2C* header = (ResourceHeader3CEB2C*)((u8*)res + res->mHeaderOffset);
        s32 off = header->mCounterOffset;
        s32* counter = off ? (s32*)((u8*)header + off) : nullptr;
        __atomic_add_fetch(counter, 1, __ATOMIC_SEQ_CST);
    }
    mByte = desc->mByte;
    mKind = desc->mKind;
    mFlag0 = desc->mFlag0;
    mFlag1 = desc->mFlag1;
    mFlag2 = desc->mFlag2;
    mFlag3 = desc->mFlag3;
    mFlag4 = desc->mFlag4;
    mBits = (mBits & 0xFFF) | ((desc->mFlags << 7) & 0x1000);
    mId = desc->mId;
    m18 = 1;
    m1C = -1;
    m1C_lo = desc->m10;
    m1E = desc->m12;
}
