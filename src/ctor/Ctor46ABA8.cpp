// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710046AD6C(void*, void*) __asm__("Fn_710046AD6C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReserveHeapPodElems70C604(void*, u64) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46ABA8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init46ABA8(Obj46ABA8* self, u8* a1);

// 0x710046ABA8
void Init46ABA8(Obj46ABA8* self, u8* a1) {
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(locC, 0x0);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m2);
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    if (!(v8 >= (u32)t4)) {
        u64 t5 = (u64)(t4 + (t4 << 2));
        u64 t6 = (u64)(t5 << 2);
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 v12 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x0) = v11;
                At<u64>((void*)l1, 0x8) = v12;
                u32 v13 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v13;
                if ((u64)(u64)((u8*)l0 + 0x14) != t7) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk08;
            m5 = v14;
        } else {
            m5 = v9;
        }
        if (m5 != 0) {
            HeapFree((void*)m5);
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l3 = (u64)t2;
        for (;;) {
            Fn_710046AD6C((locC + 0x0), a1);
            u32 v21 = self->mUnk00;
            u32 v22 = self->mUnk04;
            u32 m15;
            if ((s32)v21 >= (s32)v22) {
                u32 t13 = (u32)(v22 << 1);
                u32 t14 = (u32)((v22 == 0x0u) ? 0x4u : t13);
                u64 t15 = (u64)(s32)t14;
                Fn_ReserveHeapPodElems70C604(self, t15);
                u32 v23 = self->mUnk00;
                m15 = v23;
            } else {
                m15 = v21;
            }
            u64 v24 = self->mUnk08;
            u32 t16 = (u32)(m15 + 0x1u);
            u32 t17 = (u32)((u32)l3 - 0x1u);
            self->mUnk00 = t16;
            u64 v25 = At<u64>(locC, 0x8);
            u64 t18 = (u64)(v24 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0x14u);
            u64 v26 = At<u64>(locC, 0x0);
            At<u64>((void*)t18, 0x0) = v26;
            At<u64>((void*)t18, 0x8) = v25;
            u32 v27 = At<u32>(locC, 0x10);
            At<u32>((void*)t18, 0x10) = v27;
            if ((u32)l3 != 0x1u) {
                u64 nl3 = (u64)t17;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
