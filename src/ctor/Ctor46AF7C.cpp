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
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46AF7C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710046AF7C(Obj46AF7C* self, u8* a1) __asm__("Fn_710046AF7C");

// 0x710046AF7C
void Fn_710046AF7C(Obj46AF7C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x1C) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
        u64 y0 = p0.y;
        u32 v1 = At<u32>(frame, 0x1C);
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
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    if (v8 < (u32)t4) {
        u64 t5 = (u64)&((u16*)(t4))[t4];
        u64 t6 = (u64)(t5 << 2);
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)&((u16*)(v10))[v10];
            u64 t8 = (u64)(t7 << 2);
            u64 l0 = v9;
            u64 l1 = t8;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 t9 = (u64)(l1 - 0xCull);
                u32 v12 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l2, 0x8) = v12;
                At<u64>((void*)l2, 0x0) = v11;
                if (l1 != 0xCull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                    u64 nl1 = t9;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk08;
            m10 = v13;
        } else {
            m10 = v9;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v20 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m32;
            if (v20 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                u64 y3 = p3.y;
                u32 v21 = At<u32>(frame, 0x1C);
                m32 = v21;
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t15 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t15, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m32 = v24;
            }
            u32 v26 = At<u32>(a1, 0x38);
            u32 m33;
            if (v26 == 0) {
                u32 t16 = (u32)__builtin_bswap32(m32);
                m33 = t16;
            } else {
                m33 = m32;
            }
            u32 v27 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m37;
            u32 m36;
            if (v27 == 0) {
                Pair2 p4 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                u64 y4 = p4.y;
                u32 v28 = At<u32>(frame, 0x1C);
                u32 v29 = At<u32>(a1, 0x38);
                m37 = v29;
                m36 = v28;
            } else {
                u64 v30 = At<u64>(a1, 0x20);
                u64 v31 = At<u64>(a1, 0x8);
                u64 t17 = (u64)((u8*)v30) + v31;
                u32 v32 = At<u32>((void*)t17, 0x0);
                At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                u64 v33 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                m37 = v26;
                m36 = v32;
            }
            u32 m38;
            if (m37 == 0) {
                u32 t18 = (u32)__builtin_bswap32(m36);
                m38 = t18;
            } else {
                m38 = m36;
            }
            u32 v34 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m41;
            u32 m42;
            if (v34 == 0) {
                Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                u64 y5 = p5.y;
                u32 v35 = At<u32>(frame, 0x1C);
                u32 v36 = At<u32>(a1, 0x38);
                m41 = v36;
                m42 = v35;
            } else {
                u64 v37 = At<u64>(a1, 0x20);
                u64 v38 = At<u64>(a1, 0x8);
                u64 t19 = (u64)((u8*)v37) + v38;
                u32 v39 = At<u32>((void*)t19, 0x0);
                At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                u64 v40 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                m41 = m37;
                m42 = v39;
            }
            u32 m43;
            if (m41 == 0) {
                u32 t20 = (u32)__builtin_bswap32(m42);
                m43 = t20;
            } else {
                m43 = m42;
            }
            u32 v41 = self->mUnk00;
            u32 v42 = self->mUnk04;
            u32 m46;
            u32 m47;
            if ((s32)v41 >= (s32)v42) {
                u32 t21 = (u32)(v42 << 1);
                At<u32>(frame, 0x18) = m43;
                u32 t22 = (u32)((v42 == 0x0u) ? 0x4u : t21);
                u64 t23 = (u64)(s32)t22;
                Pair2 p6 = Fn_ReservePacked12HeapArray(self, t23);
                u64 y6 = p6.y;
                u32 v43 = At<u32>(frame, 0x18);
                u32 v44 = self->mUnk00;
                m46 = v44;
                m47 = v43;
            } else {
                m46 = v41;
                m47 = m43;
            }
            u64 v45 = self->mUnk08;
            u32 t24 = (u32)(m46 + 0x1u);
            u32 t25 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t24;
            u64 t26 = (u64)(v45 + (u64)(s64)(s32)m46 * (u64)(s64)(s32)0xCu);
            At<u32>((void*)t26, 0x0) = m33;
            At<u32>((void*)t26, 0x4) = m38;
            At<u32>((void*)t26, 0x8) = m47;
            if ((u32)l5 != 0x1u) {
                u64 nl5 = (u64)t25;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
