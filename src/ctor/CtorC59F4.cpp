// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000CDC8C(void*, u64) __asm__("Fn_71000CDC8C");
void Fn_U32Array_Reserve(void*, u64) __asm__("_ZN8U32Array7ReserveEm");

struct ObjC59F4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
};

u64 InitC59F4(ObjC59F4* self, u64 a1);

// 0x71000C59F4
u64 InitC59F4(ObjC59F4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x21u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x8) = a1;
        self->mUnk04 = 0x1;
        Fn_U32Array_Reserve((u8*)self + 0x90, (u64)((u64)v0 + 0x1));
        u64 v2 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x28) = self;
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>(frame, 0x28);
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = (u64)((u64)v3 + 0xC);
            u64 l1 = t0;
            for (;;) {
                Fn_71000CDC8C((u8*)self + 0x90, l0);
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = At<u64>(frame, 0x28);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>((void*)v4, 0x98);
        u32 v7 = (u32)At<u8>((void*)v4, 0x4);
        At<u64>((void*)v4, 0xA0) = v6;
        m21 = v7;
        m18 = v4;
        m19 = v5;
    } else {
        m21 = v1;
        m18 = (u64)(u64)self;
        m19 = a1;
    }
    u64 m33;
    if (m21 != 0) {
        u32 v8 = At<u32>((void*)m18, 0x90);
        u32 v9 = At<u32>((void*)m18, 0x94);
        u32 m28;
        u64 m26;
        u64 m27;
        if ((s32)v8 >= (s32)v9) {
            u32 t2 = (u32)(v9 << 1);
            u32 t3 = (u32)((v9 == 0x0u) ? 0x4u : t2);
            u64 t4 = (u64)(s32)t3;
            Fn_U32Array_Reserve((u8*)m18 + 0x90, t4);
            u32 v10 = At<u32>((void*)m18, 0x90);
            m28 = v10;
            m26 = m18;
            m27 = m19;
        } else {
            m28 = v8;
            m26 = m18;
            m27 = m19;
        }
        u32 t5 = (u32)(m28 + 0x1u);
        u64 v11 = At<u64>((void*)m26, 0x98);
        At<u32>((void*)m26, 0x90) = t5;
        u32 v12 = At<u32>((void*)m27, 0x0);
        u64 t6 = (u64)((u8*)v11) + ((u64)(s32)m28 << 2);
        At<u32>((void*)t6, 0x0) = v12;
        u64 v13 = At<u64>((void*)m26, 0x98);
        At<u64>((void*)m26, 0xA0) = v13;
        m33 = m26;
    } else {
        u32 v14 = At<u32>((void*)m19, 0x0);
        u64 v15 = (u64)(s32)At<u32>((void*)m18, 0x8);
        u64 t7 = (u64)((u64)((u64)m18 + 0x8) + (v15 << 2));
        At<u32>((void*)t7, 0x4) = v14;
        u32 v16 = At<u32>((void*)m18, 0x8);
        u32 t8 = (u32)(v16 + 0x1u);
        At<u32>((void*)m18, 0x8) = t8;
        m33 = m18;
    }
    u32 v17 = At<u32>((void*)m33, 0x0);
    u32 t9 = (u32)(v17 + 0x1u);
    At<u32>((void*)m33, 0x0) = t9;
    return m33;
}
