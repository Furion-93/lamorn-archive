// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_ReservePodElems3E216C(void*, u64) __asm__("_Z21ReservePodElems3E216CP12PodElemArrayILm8EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3E19C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71003E19C0(Obj3E19C0* self, u8* a1) __asm__("Fn_71003E19C0");

// 0x71003E19C0
void Fn_71003E19C0(Obj3E19C0* self, u8* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x44];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
        u64 y0 = p0.y;
        u32 v1 = At<u32>(locC, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v10 << 3);
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 t6 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v11;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;
            m9 = v12;
        } else {
            m9 = v9;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v19 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x1C) = 0x0;
            u32 m31;
            if (v19 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (locC + 0x1C), 0x4, 0x0);
                u64 y3 = p3.y;
                u32 v20 = At<u32>(locC, 0x1C);
                m31 = v20;
            } else {
                u64 v21 = At<u64>(a1, 0x20);
                u64 v22 = At<u64>(a1, 0x8);
                u64 t12 = (u64)((u8*)v21) + v22;
                u32 v23 = At<u32>((void*)t12, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x4;
                u64 v24 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v24 + 0x4;
                m31 = v23;
            }
            u32 v25 = At<u32>(a1, 0x38);
            u32 m32;
            if (v25 == 0) {
                u32 t13 = (u32)__builtin_bswap32(m31);
                m32 = t13;
            } else {
                m32 = m31;
            }
            u32 v26 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x20) = 0x0;
            u32 m35;
            u32 m37;
            u32 m36;
            if (v26 == 0) {
                Pair2 p4 = Fn_CInputStream_Read(a1, (locC + 0x20), 0x4, 0x0);
                u64 y4 = p4.y;
                u32 v27 = At<u32>(locC, 0x20);
                u32 v28 = At<u32>(a1, 0x38);
                m35 = v27;
                m37 = v28;
                m36 = m32;
            } else {
                u64 v29 = At<u64>(a1, 0x20);
                u64 v30 = At<u64>(a1, 0x8);
                u64 t14 = (u64)((u8*)v29) + v30;
                u32 v31 = At<u32>((void*)t14, 0x0);
                At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                u64 v32 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v32 + 0x4;
                m35 = v31;
                m37 = v25;
                m36 = m32;
            }
            u32 t15 = (u32)__builtin_bswap32(m35);
            u32 t16 = (u32)((m37 != 0x0u) ? m35 : t15);
            u32 v33 = self->mUnk00;
            u32 v34 = self->mUnk04;
            u32 m40;
            u32 m41;
            if ((s32)v33 >= (s32)v34) {
                u32 t17 = (u32)(v34 << 1);
                At<u32>(loc8, 0x0) = m36;
                u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);
                u64 t19 = (u64)(s32)t18;
                Pair2 p5 = Fn_ReservePodElems3E216C(self, t19);
                u64 y5 = p5.y;
                u32 v35 = At<u32>(loc8, 0x0);
                u32 v36 = self->mUnk00;
                m40 = v35;
                m41 = v36;
            } else {
                m40 = m36;
                m41 = v33;
            }
            u64 v37 = self->mUnk08;
            u32 t20 = (u32)(m41 + 0x1u);
            u64 t21 = (u64)((u64)m40 | ((u64)t16 << 32));
            u32 t22 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t20;
            u64 t23 = (u64)((u8*)v37) + ((u64)(s32)m41 << 3);
            At<u64>((void*)t23, 0x0) = t21;
            if ((u32)l5 != 0x1u) {
                u64 nl5 = (u64)t22;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
