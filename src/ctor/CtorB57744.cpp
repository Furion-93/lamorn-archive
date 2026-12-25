// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3260[] __asm__("g_71017B3260");

struct ObjB57744 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0xD];
    u8 mUnk7D;  // 0x7D
};

u64 Fn_7100B57744(ObjB57744* self, u8* a1) __asm__("Fn_7100B57744");

// 0x7100B57744
u64 Fn_7100B57744(ObjB57744* self, u8* a1) {
    u32 v0 = self->mUnk48;
    u64 m14;
    if (v0 == 0) {
        self->mUnk50 = 0x0;
        self->mUnk58 = 0x0;
        m14 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s16)At<u16>(a1, 0x2);
        u64 t0 = (u64)((u64)(u64)a1 - v1);
        u32 v2 = (u32)At<u8>((void*)t0, 0x1);
        u32 t1 = (u32)((s32)(u32)(v2 << 25) >> 25);
        u64 t2 = (u64)(G_71017B3260) + ((u64)(s32)t1 << 3);
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 r0 = ((u64 (*)(void*, u64))v3)((u8*)self + 0x60, t0);
        u64 m2;
        if ((((u32)r0 >> 31) & 1) != 0) {
            m2 = 0x0;
        } else {
            u64 v4 = self->mUnk68;
            u32 v5 = (u32)At<u16>((void*)v4, 0x3C);
            u64 m0;
            if ((s32)(u32)r0 >= (s32)v5) {
                m0 = 0x0;
            } else {
                u64 v6 = At<u64>((void*)v4, 0x48);
                u64 t3 = (u64)((u8*)v6) + ((u64)(u32)(u32)r0 << 3);
                u64 v7 = At<u64>((void*)t3, 0x0);
                m0 = v7;
            }
            m2 = m0;
        }
        self->mUnk50 = m2;
        u32 v8 = (u32)At<u8>((void*)t0, 0x1);
        u32 t4 = (u32)(v8 >> 7);
        self->mUnk7D = (u8)t4;
        u64 m10;
        if (((v8 >> 7) & 1) != 0) {
            self->mUnk58 = 0x0;
            m10 = m2;
        } else {
            u64 v9 = At<u64>((void*)m2, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x30);
            u64 r1 = ((u64 (*)(u64))v10)(m2);
            u32 v11 = (u32)At<u16>((void*)r1, 0x4);
            u32 t5 = (u32)(v11 - 0x1u);
            u64 v12 = self->mUnk40;
            u64 m9;
            u64 m7;
            if ((v12 == 0) || (v11 < 0x2u)) {
                u64 v13 = At<u64>((void*)r1, 0x8);
                u64 t6 = (u64)(v13 + ((u64)(s32)t5 << 3));
                m9 = t6;
            } else {
                u64 v15 = At<u64>((void*)v12, 0x20);
                u32 v16 = (u32)At<u16>((void*)v15, 0x14);
                u64 v17 = At<u64>((void*)r1, 0x8);
                u64 m5;
                u64 l0 = (u64)t5;
                u64 l1 = v17;
                for (;;) {  // warm
                    u64 t8 = (u64)(l0 - 0x1ull);  // warm 10
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;  // warm 10
                    u32 v18 = (u32)At<u16>((void*)l1, 0x0);  // warm 10
                    if (v16 == v18) {  // warm 10
                        m5 = l1;  // warm 10
                        break;  // warm 10
                    } else {
                        if (l0 != 0x1ull) {  // warm 10
                            u64 nl0 = t8;  // warm 10
                            l0 = nl0;  // warm 10
                            l1 = nl1;  // warm 10
                            continue;  // warm 10
                        } else {
                            u64 v19 = At<u64>((void*)r1, 0x8);  // warm 10
                            u64 t9 = (u64)(v19 + ((u64)(s32)t5 << 3));  // warm 10
                            m5 = t9;  // warm 10
                            break;  // warm 10
                        }
                    }
                }
                m7 = m5;
                m9 = m7;
            }
            u64 v20 = self->mUnk68;
            u64 v21 = (u64)(s16)At<u16>((void*)m9, 0x2);
            u64 v22 = At<u64>((void*)v20, 0xB8);
            u32 v23 = (u32)At<u16>((void*)v22, 0x8);
            u64 t10 = (u64)(v22 + (u64)v23);
            u64 t11 = (u64)((u8*)t10) + (v21 << 3);
            u64 v24 = At<u64>((void*)t11, 0x0);
            self->mUnk58 = v24;
            m10 = r1;
        }
        m14 = m10;
    }
    return m14;
}
