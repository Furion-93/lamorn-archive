// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101875218[] __asm__("g_7101875218");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_7100715748(u64, void*) __asm__("Fn_7100715748");
void Fn_71007157B0(u64, u32) __asm__("Fn_71007157B0");

struct Obj7155B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC8];
    u64 mUnkF8;  // 0xF8
};

u32 Init7155B0(Obj7155B0* self, u64 a1, u8* a2);

// 0x71007155B0
u32 Init7155B0(Obj7155B0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnkF8;
    u32 m32;
    if (v0 == 0) {
        m32 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>(a2, 0x8);
        u64 v3 = At<u64>((void*)v0, 0x8);
        At<u64>(frame, 0x0) = v1;
        At<u64>(frame, 0x8) = v2;
        u64 v4 = At<u64>(a2, 0x10);
        At<u64>(frame, 0x10) = v4;
        u64 m2;
        if (v2 != 0) {
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 v5 = At<u64>(a2, 0x10);  // cold
            m2 = v5;  // cold
        } else {
            m2 = v4;
        }
        u32 m8;
        if ((s32)(u32)m2 < (s32)0x1u) {
            m8 = 0x811C9DC5;
        } else {
            u64 v6 = At<u64>(a2, 0x0);  // cold
            u32 m6;  // cold
            u64 l0 = v6;  // cold
            u64 l1 = m2;  // cold
            u64 l2 = 0x811C9DC5;  // cold
            for (;;) {  // cold
                u32 v7 = (u32)At<u8>((void*)l0, 0x0);
                u32 t4 = (u32)((u32)l1 - 0x1u);
                u32 t5 = (u32)((u32)l2 ^ v7);
                u32 t6 = (u32)(t5 * 0x1000193u);
                if ((u32)l1 != 0x1u) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)t4;
                    u64 nl2 = (u64)t6;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m6 = t6;
                    break;
                }
            }
            m8 = m6;  // cold
        }
        At<u32>(frame, 0x18) = m8;
        u64 r0 = Fn_7100715748(v3, (frame + 0x0));
        Fn_710041D920((frame + 0x0));
        u32 m28;
        if ((u64)(r0 & 0xFF00000000ull) == 0) {
            m28 = 0x0;  // cold
        } else {
            Fn_71007157B0(v0, (u64)(u32)r0);
            u32 v8 = (u32)At<u16>((void*)v0, 0x1A);
            u64 m11;
            if ((u64)v8 == 0) {
                m11 = (u64)(u64)G_7101875218;  // cold
            } else {
                u64 t7 = (u64)(v0 + (u64)v8);
                u32 v9 = (u32)(s8)At<u8>((void*)t7, 0x1);
                u64 m9;
                if (((v9 >> 31) & 1) != 0) {
                    m9 = (u64)(u64)G_7101875218;  // cold
                } else {
                    u32 v10 = (u32)At<u16>((void*)t7, 0x4);
                    u64 t8 = (u64)((u64)v9 & 0xFFull);
                    u64 t9 = (u64)(t7 + (u64)v10);
                    u64 t10 = (u64)&((Stride<16>*)(t9))[t8];
                    m9 = t10;
                }
                m11 = m9;
            }
            u64 v11 = At<u64>((void*)m11, 0x0);
            u64 v12 = At<u64>((void*)m11, 0x8);
            __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v13 = self->mUnk20;
            if (!(v13 == v11)) {
                u64 v14 = self->mUnk28;
                u32 m15;
                u32 t16 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m15 = t16;
                if ((s32)m15 <= (s32)0x0u) {
                    u64 v15 = self->mUnk28;  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(u64))v17)(v15);  // cold
                }
                self->mUnk20 = v11;
                self->mUnk28 = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m24;
            u32 t24 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m24 = t24;
            if ((s32)m24 <= (s32)0x0u) {
                u64 v18 = At<u64>((void*)v12, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v12);  // cold
            }
            m28 = 0x1;
        }
        m32 = m28;
    }
    return m32;
}
