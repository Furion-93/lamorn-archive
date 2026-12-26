// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj6854CC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x98];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
};

u32 Fn_71006854CC(Obj6854CC* self, u64 a1) __asm__("Fn_71006854CC");

// 0x71006854CC
u32 Fn_71006854CC(Obj6854CC* self, u64 a1) {
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnkA8 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u64 v5 = At<u64>(v1, 0x20);
    u32 v6 = At<u8>((u8*)self->mUnk08, 0x59);
    bool m3;
    if (v6 != 0) {
        u32 r1 = LookupValue3ADE40(v5, 0xB1A9ECED);  // cold
        self->mUnkAC = r1;  // cold
        bool m0;  // cold
        if ((u32)(r1 + 1) != 0) {  // cold
            m0 = 1;  // cold
        } else {
            m0 = 0;  // cold
        }
        m3 = m0;  // cold
    } else {
        m3 = 1;
    }
    u32 r2 = LookupValue3ADE40(v5, 0xD0368513);
    self->mUnkB0 = r2;
    bool m4;
    if ((u32)(r2 + 1) == 0) {
        m4 = 0;  // cold
    } else {
        m4 = m3;
    }
    u32 r3 = LookupValue3ADE40(v5, 0x2A7E80CC);
    self->mUnkB4 = r3;
    bool m5;
    if ((u32)(r3 + 1) == 0) {
        m5 = 0;  // cold
    } else {
        m5 = m4;
    }
    return m5;
}
