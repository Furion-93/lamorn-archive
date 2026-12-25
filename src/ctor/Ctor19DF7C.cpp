// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj19DF7C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init19DF7C(Obj19DF7C* self, u8* a1);

// 0x710019DF7C
void Init19DF7C(Obj19DF7C* self, u8* a1) {
    At<u32>(a1, 0x0) = 0x0;
    u32 v0 = At<u32>(a1, 0x4);
    u32 v1 = self->mUnk18;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 < v1) {
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)(t0 << 2);
        u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m2;
        if ((u32)v3 != 0) {
            u64 t2 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t2;
            u64 l2 = r0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                u64 t3 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v4;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t3;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(a1, 0x8);
            m2 = v5;
        } else {
            m2 = v2;
        }
        Pair2 p1 = Fn_Free(m2);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = v1;
        u32 v6 = self->mUnk18;
        m6 = v6;
        m4 = r1;
        m5 = y1;
    } else {
        m6 = v1;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u64 m17;
    if (m6 != 0) {
        u64 v7 = self->mUnk20;
        u64 t4 = (u64)(s32)m6;
        u64 t5 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x68u);
        u64 m10;
        u64 l3 = m4;
        u64 l4 = m5;
        u64 l5 = t5;
        u64 l6 = (u64)(u64)(u8*)v7 + 0x8;
        for (;;) {
            u32 v8 = At<u32>(a1, 0x0);
            u32 v9 = At<u32>(a1, 0x4);
            u32 v10 = At<u32>((void*)l6, 0x0);
            u32 m9;
            u64 m7;
            u64 m8;
            if ((s32)v8 >= (s32)v9) {
                u32 t6 = (u32)(v9 << 1);
                u32 t7 = (u32)((v9 == 0x0u) ? 0x4u : t6);
                u64 t8 = (u64)(s32)t7;
                Pair2 p2 = Fn_ReserveU32HeapArray(a1, t8);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v11 = At<u32>(a1, 0x0);
                m9 = v11;
                m7 = r2;
                m8 = y2;
            } else {
                m9 = v8;
                m7 = l3;
                m8 = l4;
            }
            u64 v12 = At<u64>(a1, 0x8);
            u32 t9 = (u32)(m9 + 0x1u);
            u64 t10 = (u64)(l5 - 0x68ull);
            At<u32>(a1, 0x0) = t9;
            u64 t11 = (u64)((u8*)v12) + ((u64)(s32)m9 << 2);
            At<u32>((void*)t11, 0x0) = v10;
            if (l5 == 0x68ull) {
                m10 = m7;
                break;
            } else {
                u64 nl3 = m7;
                u64 nl4 = m8;
                u64 nl5 = t10;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x68;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m17 = m10;
    } else {
        m17 = m4;
    }

}
