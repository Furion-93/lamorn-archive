// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReserveTaggedPodElems33EDF8(void*, u64) __asm__("_Z27ReserveTaggedPodElems33EDF8P12PodElemArrayILm16EEm");

struct Obj33DDA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init33DDA0(Obj33DDA0* self, u8* a1);

// 0x710033DDA0
void Init33DDA0(Obj33DDA0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x0);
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
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v10 << 4);
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 v12 = At<u64>((void*)l0, 0x8);
                u64 t6 = (u64)(l1 - 0x10ull);
                At<u64>((void*)l2, 0x0) = v11;
                At<u64>((void*)l2, 0x8) = v12;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk08;
            m6 = v13;
        } else {
            m6 = v9;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_7100144F8C((frame + 0x0), a1);
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            u64 v22 = At<u64>(frame, 0x0);
            u64 v23 = At<u64>(frame, 0x8);
            u32 m17;
            u64 m16;
            if ((s32)v20 >= (s32)v21) {
                u32 t12 = (u32)(v21 << 1);
                At<u64>(frame, 0x28) = v23;
                u32 t13 = (u32)((v21 == 0x0u) ? 0x4u : t12);
                u64 t14 = (u64)(s32)t13;
                Fn_ReserveTaggedPodElems33EDF8(self, t14);
                u64 v24 = At<u64>(frame, 0x28);
                u32 v25 = self->mUnk00;
                m17 = v25;
                m16 = v24;
            } else {
                m17 = v20;
                m16 = v23;
            }
            u64 v26 = self->mUnk08;
            u32 t15 = (u32)(m17 + 0x1u);
            u32 t16 = (u32)((u32)l4 - 0x1u);
            self->mUnk00 = t15;
            u64 t17 = (u64)(v26 + ((u64)(s32)m17 << 4));
            At<u64>((void*)t17, 0x0) = v22;
            At<u64>((void*)t17, 0x8) = m16;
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
