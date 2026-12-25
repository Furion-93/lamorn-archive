// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003BC98C(void*, void*) __asm__("Fn_71003BC98C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReservePodElems3BD06C(void*, u64) __asm__("_Z21ReservePodElems3BD06CP12PodElemArrayILm8EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3BC7F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init3BC7F4(Obj3BC7F4* self, u8* a1);

// 0x71003BC7F4
void Init3BC7F4(Obj3BC7F4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 locC[0x4];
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
    u32 t3 = (u32)(v7 + t2);
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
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
            m5 = v12;
        } else {
            m5 = v9;
        }
        if (m5 != 0) {
            HeapFree((void*)m5);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_71003BC98C((loc28 + 0x0), a1);
            u32 v19 = self->mUnk00;
            u32 v20 = self->mUnk04;
            u64 v21 = At<u64>(loc28, 0x0);
            u32 m15;
            if ((s32)v19 >= (s32)v20) {
                u32 t12 = (u32)(v20 << 1);
                u32 t13 = (u32)((v20 == 0x0u) ? 0x4u : t12);
                u64 t14 = (u64)(s32)t13;
                Fn_ReservePodElems3BD06C(self, t14);
                u32 v22 = self->mUnk00;
                m15 = v22;
            } else {
                m15 = v19;
            }
            u64 v23 = self->mUnk08;
            u32 t15 = (u32)(m15 + 0x1u);
            u32 t16 = (u32)((u32)l4 - 0x1u);
            self->mUnk00 = t15;
            u64 t17 = (u64)((u8*)v23) + ((u64)(s32)m15 << 3);
            At<u64>((void*)t17, 0x0) = v21;
            if ((u32)l4 != 0x1u) {
                u64 nl4 = (u64)t16;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
