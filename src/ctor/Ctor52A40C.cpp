// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
u64 Fn_710052A720(void*, void*) __asm__("Fn_710052A720");
void Fn_710052A85C(void*, u64, void*) __asm__("Fn_710052A85C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj52A40C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

void Init52A40C(Obj52A40C* self, u8* a1);

// 0x710052A40C
void Init52A40C(Obj52A40C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m11;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        u32 t0 = (u32)__builtin_bswap32((u32)r0);
        m11 = t0;
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0xC) = 0x0;
        u32 m7;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(frame, 0xC);
            u32 m0;
            if (v2 != 0) {
                m0 = v3;
            } else {
                u32 t1 = (u32)__builtin_bswap32(v3);
                m0 = t1;
            }
            m7 = m0;
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t2 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t2, 0x0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            u64 v7 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
            m7 = v6;
        }
        m11 = m7;
    }
    self->mUnk00 = m11;
    self->mUnk10 = 0x0;
    At<u64>(self, 0x8) = 0x0;
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x8) = 0x0;
    u32 m14;
    if (v8 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x8), 0x1, 0x0);
        u32 v9 = (u32)At<u8>(frame, 0x8);
        m14 = v9;
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t3 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u8>((void*)t3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v13 + 0x1;
        m14 = v12;
    }
    u32 v14 = At<u32>(self, 0xC);
    u64 t4 = (u64)(s8)m14;
    u32 t5 = (u32)(s8)m14;
    if (v14 < (u32)(s8)m14) {
        u64 m17;
        if (t5 == 0) {
            m17 = 0x0;
        } else {
            u64 t6 = (u64)(t4 << 3);
            u64 r3 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            m17 = r3;
        }
        u64 v15 = self->mUnk10;
        u64 v16 = (u64)(s32)At<u32>(self, 0x8);
        u64 m20;
        if ((u32)v16 != 0) {
            u64 t7 = (u64)(v16 << 3);
            u64 l0 = v15;
            u64 l1 = t7;
            u64 l2 = m17;
            for (;;) {
                u64 v17 = At<u64>((void*)l0, 0x0);
                u64 t8 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v17;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t8;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v18 = self->mUnk10;
            m20 = v18;
        } else {
            m20 = v15;
        }
        if (m20 != 0) {
            HeapFree((void*)m20);
        }
        self->mUnk10 = m17;
        At<u32>(self, 0xC) = t5;
    }
    if ((s32)(u32)t4 >= (s32)0x1u) {
        u64 l4 = (u64)t5;
        for (;;) {
            Fn_710052A85C((frame + 0x0), 0x4, a1);
            Fn_710052A720((u8*)self + 0x8, (frame + 0x0));
            u32 t14 = (u32)((u32)l4 - 0x1u);
            if ((u32)l4 == 0x1u) {
                break;
            } else {
                u64 nl4 = (u64)t14;
                l4 = nl4;
                continue;
            }
        }
    }
}
