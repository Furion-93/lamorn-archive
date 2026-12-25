// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100549E00(void*, void*, u64) __asm__("Fn_7100549E00");
u64 Fn_710054A8E0(void*, u32) __asm__("Fn_710054A8E0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");

struct Obj549C60 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
};

void Init549C60(Obj549C60* self, u8* a1, u64 a2);

// 0x7100549C60
void Init549C60(Obj549C60* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(8) u8 loc0[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x4) = 0x0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x4), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x4);
        m2 = v1;
        m0 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
        m0 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 m20;
    if (t2 == 0) {
        m20 = m0;
    } else {
        u64 m16;
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m4;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m4 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m4 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m4);
                m5 = t4;
            } else {
                m5 = m4;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m7;
            u32 m9;
            u32 m8;
            if (v14 == 0) {
                At<u32>(loc0, 0x0) = m5;
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc0, 0x0);
                u32 v16 = (u32)At<u16>(locC, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m7 = v16;
                m9 = v17;
                m8 = v15;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m7 = v20;
                m9 = v13;
                m8 = m5;
            }
            u32 t6 = (u32)(u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m9 != 0x0u) ? m7 : t6);
            u64 m13;
            if (m8 != 0x4D172D8Cu) {
                u64 m10;
                if (m8 != 0x482167B4u) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m10 = r3;
                } else {
                    u64 r4 = Fn_710054A8E0(a1, (u64)t7);
                    self->mUnk40 = (u32)r4;
                    m10 = r4;
                }
                m13 = m10;
            } else {
                u64 r5 = Fn_7100549E00(self, a1, a2);
                m13 = r5;
            }
            u32 t8 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m13;
                u64 nl1 = (u64)t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m16 = m13;
                break;
            }
        }
        m20 = m16;
    }

}
