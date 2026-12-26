// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100710E10(u64) __asm__("Fn_7100710E10");
u64 Fn_7100710E44(u64) __asm__("Fn_7100710E44");

struct Obj710CC4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x72];
    u8 mUnk92;  // 0x92
    u8 mPad93[0x1];
    u8 mUnk94;  // 0x94
};

u64 Init710CC4(Obj710CC4* self, u8* a1);

// 0x7100710CC4
u64 Init710CC4(Obj710CC4* self, u8* a1) {
    u32 v0 = self->mUnk18;
    self->mUnk92 = 0;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)At<u32>(v1, 0xDC) & 0x1FFFFull)]);
    u64 v5 = At<u64>(t5, 0);
    u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x10))(v5);
    u64 v9 = At<u64>(At<u8*>(v5, 0xA8), 0x8);
    u64 m0;
    if (v9 != 0) {
        u8* t8 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk18 & 0x1FFFFull)]);  // warm 10
        u64 v11 = At<u64>(t8, 0);  // warm 10
        ((void (*)(u64))VtableEntry(v11, 0x10))(v11);  // warm 10
        u64 r3 = Fn_7100710E10(At<u64>(At<u8*>(v11, 0x20), 0x90));  // warm 10
        if (r3 != 0) {  // warm 10
            u8* t9 = (u8*)((u64)((u8*)r3) + 0x23688ull);  // cold
            u32 t10 = (u32)(((s32)At<u32>(t9, 0) > 0) ? 1 : 0);  // cold
            self->mUnk92 = (u8)t10;  // cold
        }
        m0 = r3;  // warm 10
    } else {
        m0 = r1;
    }
    u32 v17 = self->mUnk1C;
    u64 m18;
    u64 m16;
    if ((u32)(v17 + 1) == 0) {
        m18 = 0;  // cold
        m16 = m0;  // cold
    } else {
        u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v17 & 0x1FFFFull)]);
        u64 v18 = At<u64>(t13, 0);
        u64 m14;
        u64 m12;
        if (v18 == 0) {
            m14 = 0;  // cold
            m12 = m0;  // cold
        } else {
            u32 v19 = At<u32>(v18, 0x18);
            u64 m10;
            u64 m8;
            if (v19 != v17) {
                m10 = 0;  // cold
                m8 = m0;  // cold
            } else {
                u32 t14 = At<u8>(v18, 0x1C) & 6;
                u64 m6;
                u64 m4;
                if (t14 != 2) {
                    m6 = 0;  // cold
                    m4 = m0;  // cold
                } else {
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v18, 0x10))(v18);
                    u64 m3;
                    if ((u32)r4 != 0x2D0F036Cu) {
                        m3 = 0;  // cold
                    } else {
                        m3 = v18;
                    }
                    m6 = m3;
                    m4 = r4;
                }
                m10 = m6;
                m8 = m4;
            }
            m14 = m10;
            m12 = m8;
        }
        m18 = m14;
        m16 = m12;
    }
    u64 v23 = At<u64>(m18, 0x58);
    u64 m20;
    if (v23 != 0) {
        m20 = m16;
    } else {
        u64 r5 = Fn_7100710E44(m18);
        m20 = r5;
    }
    u32 v24 = self->mUnk94;
    At<u8>(m18, 0xB8) = (u8)(v24 ^ 1);
    return m20;
}
