// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void RemoveRegistryEntry(void*, void*, u64) __asm__("Fn_71001C2404");
void Fn_71005A0588(void*, void*) __asm__("Fn_71005A0588");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj5A0360 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71005A0360(Obj5A0360* self, u8* a1) __asm__("Fn_71005A0360");

// 0x71005A0360
u64 Fn_71005A0360(Obj5A0360* self, u8* a1) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x92E2A287);
    void* m13;
    u64 m14;
    void* m23;
    if ((u32)((u32)r0 + 1) == 0) {
        m13 = self;
        m14 = 0;
        goto tail0;
    }
    {
        u8* v0 = (u8*)self->mUnk10;
        At<u32>(loc20, 0x80) = 0x10EA9EC8;
        At<u32>(loc20, 0x70) = 0x92E2A287;
        At<void*>(loc8, 0x10) = (loc20 + 0x50);
        u64 v1 = At<u64>(v0, 0x58);
        u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
        At<u64>(loc20, 0x78) = 0;
        At<void*>(loc20, 0x60) = self;
        At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
        u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
        At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
        At<void*>(loc20, 0x58) = v0 + 0x40;
        At<u64>(loc20, 0x88) = 0;
        At<u8>(loc20, 0x18) = 0;
        At<u32>(loc20, 0x20) = 0xFFFFFFFF;
        At<u32>(loc20, 0x48) = 0xFFFFFFFF;
        At<u64>(loc20, 0x28) = 0;
        At<u64>(loc20, 0x30) = 0;
        At<u64>(loc20, 0x38) = 0;
        At<u64>(loc20, 0x40) = 0;
        At<u64>(loc8, 0) = v1;
        At<u64>(loc8, 0x8) = t0;
        if ((u32)v2 == 0) {
            m13 = self;
            m14 = t0;
            goto tail0;
        }
        Advance(loc20 + 0x50, loc8, t0, loc20);
        u64 v3 = At<u64>(loc8, 0);
        if (v3 == At<u64>(loc8, 0x8)) {
            m13 = self;
            m14 = 0;
            goto tail0;
        }
        u32 v5 = At<u32>(loc20, 0x48);
        if ((u32)(v5 + 1) == 0) {
            m13 = self;
            m14 = 0;
            goto tail0;
        }
        u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
        u64 v6 = At<u64>(t3, 0);
        u64 m3;
        if (v6 == 0) {
            goto tail3;  // cold
        }
        {
            u32 v7 = At<u32>(v6, 0x18);
            if (v7 != v5) {
                goto tail3;  // cold
            }
            if ((At<u8>(v6, 0x1C) & 6) != 2) {
                goto tail3;  // cold
            }
            m3 = v6;
            goto tail5;
        }
        tail3:;
        {
            m3 = 0;
        }
        tail5:;
        Fn_71005A0588((u8*)m3 + 0x340, (u8*)self + 0x80);
        m23 = self;
        goto tail6;
    }
    tail0:;
    {
        RemoveRegistryEntry(At<u8*>(At<u8*>(m13, 0x20), 0x90) + 0x2C0, (u8*)m13 + 0x40, m14);
        m23 = m13;
    }
    tail6:;
    u8* v11 = At<u8*>(m23, 0x20);
    RemoveRegistryEntry(At<u8*>(v11, 0x90) + 0x3C0, (u8*)m23 + 0xC0, 0);
    u32 v13 = At<u8>(m23, 0x1C);
    u32 v14 = At<u8>(m23, 0x185);
    u32 m28;
    if (v14 != 0) {
        goto tail7;
    }
    {
        u32 v15 = At<u8>(m23, 0x188);
        if (v15 != 0) {
            goto tail7;
        }
        if (At<u8>(m23, 0x184) != 0) {
            goto tail7;
        }
        u8* v17 = At<u8*>(m23, 0x30);
        u32 v18 = At<u8>(v17, 0x70);
        u32 m24;
        if (v18 != 0) {
            u32 v19 = At<u8>(v17, 0x71);
            if (v19 != 0) {
                goto tail7;
            }
            m24 = v19;
        } else {
            m24 = 0;
        }
        m28 = m24;
        goto tail10;
    }
    tail7:;
    {
        m28 = At<u32>(m23, 0x148) != 0;
    }
    tail10:;
    u64 v21 = At<u64>(m23, 0x48);
    u32 t6 = v13 & 0xF8u;
    u64 m29;
    u32 m31;
    void* m30;
    u64 m36;
    if (v21 != 0) {
        m29 = v21;
        m31 = (u32)(t6 != 0xD8u);
        m30 = (u8*)m23 + 0x40;
        goto tail11;
    }
    {
        u64 v22 = At<u64>(m23, 0x88);
        if (v22 != 0) {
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
        u8* v23 = At<u8*>(m29, 0);
        u64 r5 = ((u64 (*)(u64, void*, u64))At<u64>(v23, 0x10))(m29, m30, (u64)((m31 != 0) ? 0 : m28));
        m36 = r5;
    }
    tail12:;
    u32 v25 = At<u8>(m23, 0x185);
    u32 v26 = At<u8>(m23, 0x188);
    u64 m41;
    if ((v25 | v26) == 0) {
        m41 = m36;  // cold
        goto tail13;  // cold
    } else {
        u32 v27 = At<u8>(m23, 0x1C);
        if ((v27 & 0xF8u) != 0xD8u) {
            m41 = m36;  // cold
            goto tail13;  // cold
        } else {
            if (At<u32>(m23, 0x148) == 0) {
                m41 = m36;  // cold
                goto tail13;  // cold
            } else {
                u64 v29 = At<u64>(m23, 0xC8);
                if (v29 == 0) {
                    m41 = v29;  // cold
                    goto tail13;  // cold
                } else {
                    u64 v31 = (u64)VtableEntry(v29, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v31)(v29, (u8*)m23 + 0xC0, 1, v31);
                }
            }
        }
    }
    tail13:;
    {
        return m41;
    }
}
