// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3DC[] __asm__("g_71013CE3DC");

struct ObjE203FC {
    u8 mPad0[0x6C];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0xC3];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x14C];
    u8 mUnk284;  // 0x284
    u8 mPad285[0xB];
    u8 mUnk290;  // 0x290
    u8 mUnk291;  // 0x291
    u8 mPad292[0x2];
    u8 mUnk294;  // 0x294
    u8 mPad295[0x6];
    u8 mUnk29B;  // 0x29B
};

u32 InitE203FC(ObjE203FC* self, u8* a1, u8* a2);

// 0x7100E203FC
u32 InitE203FC(ObjE203FC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x14];
    u32 v0 = (u32)self->mUnk6C;
    void* m1;
    if (((v0 >> 4) & 1) == 0) {
        m1 = a1;
    } else {
        u32 v1 = (u32)At<u16>(a1, 0x0);
        u32 t0 = (u32)(v1 | 0x800u);
        At<u16>(a1, 0x0) = (u16)t0;
        m1 = a1;
    }
    u64 v2 = self->mUnk130;
    At<u32>(loc1C, 0x0) = 0x2;
    if (v2 != 0) {
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x70);  // cold
        u64 r0 = ((u64 (*)(u64, void*))v4)(v2, (loc1C + 0x0));  // cold
        if (!((((u32)r0 >> 0) & 1) == 0)) {  // cold
            u32 v5 = At<u32>(loc1C, 0x0);  // cold
            if ((s32)v5 <= (s32)0x2u) {  // cold
                u32 v6 = (u32)self->mUnk29B;  // cold
                if (!(v6 != 0)) {  // cold
                    u32 v7 = (u32)At<u16>((void*)m1, 0x0);  // cold
                    u32 t1 = (u32)(v7 | 0x40u);  // cold
                    At<u16>((void*)m1, 0x0) = (u16)t1;  // cold
                }
            }
        }
    } else {
        u32 v8 = (u32)self->mUnk29B;
        if (!(v8 != 0)) {
            u32 v9 = (u32)At<u16>((void*)m1, 0x0);
            u32 t2 = (u32)(v9 | 0x40u);
            At<u16>((void*)m1, 0x0) = (u16)t2;
        }
    }
    u32 v10 = (u32)self->mUnk291;
    u32 v11 = (u32)At<u16>((void*)m1, 0x0);
    u32 m12;
    if (v10 != 0) {
        u32 t3 = (u32)(v11 | 0x8u);  // cold
        m12 = t3;  // cold
    } else {
        m12 = v11;
    }
    u32 t4 = (u32)(m12 | 0x10u);
    At<u16>((void*)m1, 0x0) = (u16)t4;
    u32 v12 = (u32)self->mUnk290;
    u32 m13;
    if (v12 != 0) {
        u32 t5 = (u32)(m12 | 0x110u);  // cold
        At<u16>((void*)m1, 0x0) = (u16)t5;  // cold
        m13 = t5;  // cold
    } else {
        m13 = t4;
    }
    u32 v13 = (u32)self->mUnk294;
    if (v13 != 0) {
        u32 t6 = (u32)(m13 | 0x400u);  // cold
        At<u16>((void*)m1, 0x0) = (u16)t6;  // cold
    }
    u64 v14 = (u64)(s8)self->mUnk284;
    At<u8>(a2, 0x30) = (u8)(u32)v14;
    u32 m15;
    if (v14 > 0x3ull) {
        m15 = 0x0;
    } else {
        u64 t7 = (u64)(G_71013CE3DC) + (v14 << 2);
        u32 v15 = At<u32>((void*)t7, 0x0);
        m15 = v15;
    }
    At<u32>(a2, 0x34) = m15;
    u64 t8 = (u64)(0x1ull >> ((u64)m15 & 63));
    u32 v16 = (u32)At<u16>((void*)m1, 0x0);
    u32 t9 = (u32)(v16 | 0x20u);
    u32 t10 = (u32)(((u32)t8 != 0x0u) ? v16 : t9);
    u32 t11 = (u32)(((u32)(t10 & 0x20u) == 0) ? 0x1000u : 0x2000u);
    u32 t12 = (u32)(t11 | t10);
    At<u16>((void*)m1, 0x0) = (u16)t12;
    return 0x1;
}
