// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj6BE0B0 {
    u8 mData[1];
};

Pair2 Fn_71006BE0B0(Obj6BE0B0* self, u8* a1, u64 a2) __asm__("Fn_71006BE0B0");

// 0x71006BE0B0
Pair2 Fn_71006BE0B0(Obj6BE0B0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x2C) = 0x0;
    u64 m18;
    u64 m17;
    u64 m8;
    u64 m11;
    if (v0 == 0) {
        At<void*>(frame, 0x20) = self;
        At<u64>(frame, 0x10) = a2;
        At<void*>(frame, 0x18) = a1;
        Fn_CInputStream_Read(a1, (frame + 0x2C), 0x4, 0x1);
        u64 v1 = At<u64>(frame, 0x10);
        u64 v2 = At<u64>(frame, 0x18);
        u64 v3 = At<u64>(frame, 0x20);
        m18 = (u64)(u64)(frame + 0x2C);
        m17 = v2;
        m8 = v3;
        m11 = v1;
    } else {
        u64 v4 = At<u64>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v4 + v5);
        m18 = t0;
        m17 = (u64)(u64)a1;
        m8 = (u64)(u64)self;
        m11 = a2;
    }
    u32 v6 = At<u32>((void*)m18, 0x0);
    u32 v7 = At<u32>((void*)m17, 0x38);
    u32 t2 = (u32)(v6);
    if (!((v7 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(v6)));  // cold
    u64 v8 = At<u64>((void*)m8, 0x0);
    u64 m21;
    u64 m19;
    if (t2 != 0) {
        u64 t3 = (u64)((v8 > 0x4ull) ? v8 : 0x4ull);
        u64 v9 = At<u64>((void*)m8, 0x8);
        u64 t4 = (u64)((u64)((u64)v9 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
        u64 t5 = (u64)(t4 + ((u64)(u32)t2 << 4));
        m21 = t3;
        m19 = t5;
    } else {
        u64 v10 = At<u64>((void*)m8, 0x8);
        m21 = v8;
        m19 = v10;
    }
    At<u64>((void*)m8, 0x0) = m21;
    At<u64>((void*)m8, 0x8) = m19;
    u64 t6 = (u64)(m11 & 0xFFFFull);
    u64 v11 = At<u64>((void*)m17, 0x8);
    u64 m51;
    u64 m43;
    u64 m42;
    u64 m40;
    u64 m61;
    if (!((u32)((u32)m11 & 0xFFFFu) != 0)) {
        m51 = m17;
        m43 = v11;
        m42 = t6;
        m40 = m8;
        goto tail0;
    }
    {
        u64 v12 = At<u64>((void*)m17, 0x10);
        u64 m26;
        u64 l0 = t6;
        u64 l1 = v11;
        for (;;) {
            u64 t7 = (u64)(v12 - l1);
            u64 t8 = (u64)((l0 < t7) ? l0 : t7);
            if (t8 == 0) {
                u64 v13 = At<u64>((void*)m17, 0x0);
                At<u64>(frame, 0x20) = m8;
                At<u64>(frame, 0x10) = l1;
                At<u64>(frame, 0x18) = m17;
                u64 v14 = At<u64>((void*)v13, 0x20);
                At<u64>(frame, 0x8) = t6;
                u64 r1 = ((u64 (*)(u64, u64, u64))v14)(m17, l0, m11);
                u64 v15 = At<u64>(frame, 0x8);
                u64 v16 = At<u64>(frame, 0x10);
                u64 v17 = At<u64>(frame, 0x18);
                u64 v18 = At<u64>(frame, 0x20);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m51 = v17;
                    m43 = v16;
                    m42 = v15;
                    m40 = v18;
                    goto tail0;
                } else {
                    m26 = v18;
                    break;
                }
            } else {
                u64 t9 = (u64)(t8 + l1);
                u64 t10 = (u64)(l0 - t8);
                if ((u8*)l0 == (u8*)t8) {
                    m51 = m17;
                    m43 = t9;
                    m42 = t6;
                    m40 = m8;
                    goto tail0;
                } else {
                    u64 nl0 = t10;
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        m61 = m26;
        goto tail1;
    }
    tail0:;
    {
        u64 v19 = At<u64>((void*)m51, 0x30);
        At<u64>((void*)m51, 0x8) = m43;
        u64 t11 = (u64)(v19 + m42);
        At<u64>((void*)m51, 0x30) = t11;
        m61 = m40;
    }
    tail1:;
    u64 v20 = At<u64>((void*)m61, 0x0);
    u64 v21 = At<u64>((void*)m61, 0x8);
    return Pair2{v20, v21};
}
