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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReserveTaggedPodElems33ED64(void*, u64) __asm__("_Z27ReserveTaggedPodElems33ED64P12PodElemArrayILm2EEm");

struct Obj33DF54 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init33DF54(Obj33DF54* self, u8* a1);

// 0x710033DF54
void Init33DF54(Obj33DF54* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
        u64 y0 = p0.y;
        u32 v1 = At<u32>(loc18, 0x0);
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
    if (!(v8 >= t3)) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 1);
        u64 r1 = Fn_AllocTagged(t4, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v10 << 1);
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u32 v11 = (u32)At<u16>((void*)l0, 0x0);
                u64 t6 = (u64)(l1 - 0x2ull);
                At<u16>((void*)l2, 0x0) = (u16)v11;
                if (l1 != 0x2ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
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
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v19 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m15;
            if (v19 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x2, 0x0);
                u64 y3 = p3.y;
                u32 v20 = (u32)At<u16>(loc1C, 0x0);
                m15 = v20;
            } else {
                u64 v21 = At<u64>(a1, 0x20);
                u64 v22 = At<u64>(a1, 0x8);
                u64 t12 = (u64)((u8*)v21) + v22;
                u32 v23 = (u32)At<u16>((void*)t12, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x2;
                u64 v24 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v24 + 0x2;
                m15 = v23;
            }
            u32 v25 = At<u32>(a1, 0x38);
            u32 m16;
            if (v25 == 0) {
                u32 t13 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
                m16 = t13;
            } else {
                m16 = m15;
            }
            u32 v26 = self->mUnk00;
            u32 v27 = self->mUnk04;
            u32 m19;
            if ((s32)v26 >= (s32)v27) {
                u32 t14 = (u32)(v27 << 1);
                u32 t15 = (u32)((v27 == 0x0u) ? 0x4u : t14);
                u64 t16 = (u64)(s32)t15;
                Pair2 p4 = Fn_ReserveTaggedPodElems33ED64(self, t16);
                u64 y4 = p4.y;
                u32 v28 = self->mUnk00;
                m19 = v28;
            } else {
                m19 = v26;
            }
            u64 v29 = self->mUnk08;
            u32 t17 = (u32)(m19 + 0x1u);
            u32 t18 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t17;
            u64 t19 = (u64)((u8*)v29) + ((u64)(s32)m19 << 1);
            At<u16>((void*)t19, 0x0) = (u16)m16;
            if ((u32)l5 != 0x1u) {
                u64 nl5 = (u64)t18;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
