// Constructor: vtable, an Obj83FB64 member, an empty id and a {4, INT_MAX} pair. Names are guesses.
#include "util/ObjId.h"

extern u8 gVtbl12F3F94[] __asm__("g_71018194D0");  // 0x71018194D0

struct Obj83FB64 {
    u8 mData[0x1C8];
    Obj83FB64();  // 0x710083FB64
};

typedef u64 U64A4_12F3F94 __attribute__((aligned(4)));

struct Ctor12F3F94 {
    void* mVtbl;            // 0x000
    Obj83FB64 mObj;         // 0x008
    ObjId mId;              // 0x1D0
    U64A4_12F3F94 mRange;   // 0x1E4, {4, 0x7FFFFFFF}
    u8 mFlag;               // 0x1EC

    Ctor12F3F94();  // 0x71012F3F94
};

// 0x71012F3F94
Ctor12F3F94::Ctor12F3F94() : mVtbl(gVtbl12F3F94), mId(*GetEmptyObjId()), mRange(0x7FFFFFFF00000004), mFlag(0) {}
