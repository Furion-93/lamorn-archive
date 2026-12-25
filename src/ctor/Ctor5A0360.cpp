// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001C2404(void*, void*, u64) __asm__("Fn_71001C2404");
void Fn_71005A0588(void*, void*) __asm__("Fn_71005A0588");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj5A0360 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71005A0360(Obj5A0360* self, u8* a1) __asm__("Fn_71005A0360");

// 0x71005A0360
u64 Fn_71005A0360(Obj5A0360* self, u8* a1) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x92E2A287);
    void* m13;
    u64 m14;
    void* m23;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m13 = self;
        m14 = 0x0;
        goto tail0;
    }
    {
        u64 v0 = self->mUnk10;
        At<u32>(loc20, 0x80) = 0x10EA9EC8;
        At<u32>(loc20, 0x70) = 0x92E2A287;
        At<void*>(loc8, 0x10) = (loc20 + 0x50);
        u64 v1 = At<u64>((void*)v0, 0x58);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
        At<u64>(loc20, 0x78) = 0x0;
        At<void*>(loc20, 0x60) = self;
        At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
        At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
        At<void*>(loc20, 0x58) = (u8*)v0 + 0x40;
        At<u64>(loc20, 0x88) = 0x0;
        At<u8>(loc20, 0x18) = 0x0;
        At<u32>(loc20, 0x20) = 0xFFFFFFFF;
        At<u32>(loc20, 0x48) = 0xFFFFFFFF;
        At<u64>(loc20, 0x28) = 0x0;
        At<u64>(loc20, 0x30) = 0x0;
        At<u64>(loc20, 0x38) = 0x0;
        At<u64>(loc20, 0x40) = 0x0;
        At<u64>(loc8, 0x0) = v1;
        At<u64>(loc8, 0x8) = t0;
        if ((u32)v2 == 0) {
            m13 = self;
            m14 = t0;
            goto tail0;
        }
        Fn_7100085A70((loc20 + 0x50), (loc8 + 0x0), t0, (loc20 + 0x0));
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x8);
        if (v3 == v4) {
            m13 = self;
            m14 = 0x0;
            goto tail0;
        }
        u32 v5 = At<u32>(loc20, 0x48);
        if ((u32)(v5 + 0x1u) == 0) {
            m13 = self;
            m14 = 0x0;
            goto tail0;
        }
        u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v6 = At<u64>((void*)t3, 0x0);
        u64 m3;
        if (v6 == 0) {
            goto tail3;  // cold
        }
        {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != v5) {
                goto tail3;  // cold
            }
            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
            u32 t4 = (u32)(v8 & 0x6u);
            if (t4 != 0x2u) {
                goto tail3;  // cold
            }
            m3 = v6;
            goto tail5;
        }
        tail3:;
        {
            m3 = 0x0;
        }
        tail5:;
        Fn_71005A0588((u8*)m3 + 0x340, (u8*)self + 0x80);
        m23 = self;
        goto tail6;
    }
    tail0:;
    {
        u64 v9 = At<u64>((void*)m13, 0x20);
        u64 v10 = At<u64>((void*)v9, 0x90);
        Fn_71001C2404((u8*)v10 + 0x2C0, (u8*)m13 + 0x40, m14);
        m23 = m13;
    }
    tail6:;
    u64 v11 = At<u64>((void*)m23, 0x20);
    u64 v12 = At<u64>((void*)v11, 0x90);
    Fn_71001C2404((u8*)v12 + 0x3C0, (u8*)m23 + 0xC0, 0x0);
    u32 v13 = (u32)At<u8>((void*)m23, 0x1C);
    u32 v14 = (u32)At<u8>((void*)m23, 0x185);
    u32 m28;
    if (v14 != 0) {
        goto tail7;
    }
    {
        u32 v15 = (u32)At<u8>((void*)m23, 0x188);
        if (v15 != 0) {
            goto tail7;
        }
        u32 v16 = (u32)At<u8>((void*)m23, 0x184);
        if (!(v16 == 0)) {
            goto tail7;
        }
        u64 v17 = At<u64>((void*)m23, 0x30);
        u32 v18 = (u32)At<u8>((void*)v17, 0x70);
        u32 m24;
        if (v18 != 0) {
            u32 v19 = (u32)At<u8>((void*)v17, 0x71);
            if (!(v19 == 0)) {
                goto tail7;
            }
            m24 = v19;
        } else {
            m24 = 0x0;
        }
        m28 = m24;
        goto tail10;
    }
    tail7:;
    {
        u32 v20 = At<u32>((void*)m23, 0x148);
        u32 t5 = (u32)((v20 != 0x0u) ? 1 : 0);
        m28 = t5;
    }
    tail10:;
    u64 v21 = At<u64>((void*)m23, 0x48);
    u32 t6 = (u32)(v13 & 0xF8u);
    u64 m29;
    u32 m31;
    void* m30;
    u64 m36;
    if (!(v21 == 0)) {
        m29 = v21;
        m31 = (u32)(t6 != 0xD8u);
        m30 = (u8*)m23 + 0x40;
        goto tail11;
    }
    {
        u64 v22 = At<u64>((void*)m23, 0x88);
        if (!(v22 == 0)) {
            m29 = v22;
            m31 = (u32)(t6 != 0xD8u);
            m30 = (u8*)m23 + 0x80;
            goto tail11;
        }
        m36 = v22;
        goto tail12;
    }
    tail11:;
    {
        u64 v23 = At<u64>((void*)m29, 0x0);
        u32 t7 = (u32)((m31 != 0) ? 0x0u : m28);
        u64 v24 = At<u64>((void*)v23, 0x10);
        u64 r5 = ((u64 (*)(u64, void*, u64))v24)(m29, m30, (u64)t7);
        m36 = r5;
    }
    tail12:;
    u32 v25 = (u32)At<u8>((void*)m23, 0x185);
    u32 v26 = (u32)At<u8>((void*)m23, 0x188);
    u32 t8 = (u32)(v25 | v26);
    u64 m41;
    if (t8 == 0) {
        m41 = m36;  // cold
        goto tail13;  // cold
    } else {
        u32 v27 = (u32)At<u8>((void*)m23, 0x1C);
        u32 t9 = (u32)(v27 & 0xF8u);
        if (t9 != 0xD8u) {
            m41 = m36;  // cold
            goto tail13;  // cold
        } else {
            u32 v28 = At<u32>((void*)m23, 0x148);
            if (v28 == 0) {
                m41 = m36;  // cold
                goto tail13;  // cold
            } else {
                u64 v29 = At<u64>((void*)m23, 0xC8);
                if (v29 == 0) {
                    m41 = v29;  // cold
                    goto tail13;  // cold
                } else {
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v31)(v29, (u8*)m23 + 0xC0, 0x1, v31);
                }
            }
        }
    }
    tail13:;
    {
        return m41;
    }
}
