// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjDA5130 {
    u64 mUnk00;  // 0x00
};

struct Arg1_DA5130 {
    u8 mPad00[0x4];
    u16 mUnk04;  // 0x04
    u8 mPad06[0x1];
    u8 mUnk07;  // 0x07
};

u32 Fn_7100DA5130(ObjDA5130* self, Arg1_DA5130* a1, u32 a2) __asm__("Fn_7100DA5130");

// 0x7100DA5130
u32 Fn_7100DA5130(ObjDA5130* self, Arg1_DA5130* a1, u32 a2) {
    alignas(4) u8 loc1C[4];
    u32 v0 = a1->mUnk04;
    At<u32>(loc1C, 0) = (u32)a2;
    u64 v1 = self->mUnk00;
    u64 m21;
    if ((v0 - 0x54u) <= 0x1Du) {
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(v1, 0x20))(self, (u64)v0);  // cold
        u64 m10;  // cold
        if (r0 == 0) {  // cold
            m10 = r0;
        } else {  // cold
            u64 t1 = (u64)a1->mUnk07 << 2;
            u32 t2 = (u32)t1 + 4;
            u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x28))(r0);
            u32 m4;
            if (t2 > (u32)r1) {
                m4 = 0;
            } else {
                u64 r2 = ((u64 (*)(u64))VtableEntry(r0, 0x18))(r0);
                CopyMemory(r2 + t1, loc1C, 4);
                m4 = 1;
            }
            m10 = (u64)m4;
        }
        m21 = m10;  // cold
    } else {
        u64 r4 = ((u64 (*)(void*, u64))At<u64>(v1, 0x48))(self, (u64)v0);
        u64 m15;
        if (r4 == 0) {
            m15 = r4;
        } else {
            u64 t4 = (u64)((u8*)r4) + ((u64)a1->mUnk07 << 2);
            At<u32>(t4, 0) = (u32)a2;
            m15 = 1;
        }
        m21 = m15;
    }
    return m21;
}
