// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj10DAD38 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xB4];
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x1C];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x28];
    u32 mUnk114;  // 0x114
};

u32 Init10DAD38(Obj10DAD38* self, u64 a1, u64 a2);

// 0x71010DAD38
u32 Init10DAD38(Obj10DAD38* self, u64 a1, u64 a2) {
    u8* v0 = (u8*)self->mUnk08;
    self->mUnkC4 = (u32)a2;
    u32 v1 = At<u8>(v0, 0xB3);
    u64 m2;
    u64 m1;
    if (v1 == 0) {
        m2 = a2;
        m1 = a1;
    } else {
        self->mUnkE8 = 0;
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v2 = At<u64>(t2, 0);
        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v2, 0x10))(v2);
        u64 r0 = p0.x;
        u8* v5 = At<u8*>(v2, 0x20);
        u64 v6 = (u64)(s32)self->mUnkE8;
        u32 v7 = At<u32>(v5, 0x18);
        u8* t3 = (u8*)((u64)((u8*)self + 0xEC) + (v6 << 2));
        At<u32>(t3, 0) = v7;
        u8* v8 = (u8*)((u64)(s32)self->mUnkE8);
        self->mUnkE8 = (u32)(u64)v8 + 0x1;
        u8* t4 = (u8*)((u64)((u8*)self + 0xEC) + ((u64)(v8 + 0x1) << 2));
        At<u32>(t4, 0) = 0xFFFFFFFF;
        u32 v9 = self->mUnkE8;
        u32 v10 = self->mUnkC4;
        self->mUnkE8 = v9 + 1;
        self->mUnk114 = At<u32>((u8*)self->mUnk08, 0x68);
        m2 = (u64)v10;
        m1 = p0.y;
    }
    u8* t7 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)m2 & 0x1FFFFu) << 4)));
    u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
    u64 v13 = At<u64>(t8, 0);
    ((void (*)(u64, u64, u64))VtableEntry(v13, 0x10))(v13, m1, m2);
    u8* v16 = At<u8*>(v13, 0x20);
    u64 v17 = At<u64>(v16, 0xF0);
    u64 v18 = (u64)(s32)At<u32>(v16, 0xE8);
    u64 m15;
    if ((u32)v18 == 0) {
        u64 m4 = v17 == (v17 + (v18 << 2)) ? (u64)kNoParam : At<u64>(v16, 0xB0) + (v17 - v17);
        m15 = m4;
    } else {
        u64 m8;
        u64 l0 = v17;
        u64 l1 = v18 << 2;
        for (;;) {
            u64 t16 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xD0368513u) {
                u64 t13 = (u64)&((f32*)(v17))[v18];
                if (l0 == t13) {
                    m8 = (u64)kNoParam;
                    break;
                }
                m8 = At<u64>(v16, 0xB0) + (l0 - v17);
                break;
            }
            if (l1 == 4) {
                m8 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t16;
        }
        m15 = m8;
    }
    u32 v22 = At<u32>(m15, 0);
    self->mUnkC8 = v22;
    u32 t17 = (u32)(((u32)(v22 + 1) != 0) ? 1 : 0);
    return t17;
}
