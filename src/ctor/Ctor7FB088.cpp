// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007FB1C0(void*, void*, u64) __asm__("Fn_71007FB1C0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7FB088 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_71007FB088(Obj7FB088* self, u64 a1) __asm__("Fn_71007FB088");

// 0x71007FB088
u64 Fn_71007FB088(Obj7FB088* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m18;
    if (v0 >= (u64)a1) {
        m18 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 8);
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));
        u64 r0 = Fn_71007FB1C0(self, (loc18 + 0x0), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m16;
        u64 m15;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc18, 0x0);
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0xF0u);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<void*>((void*)l0, 0x0) = G_71013BF994;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                u64 r1 = Fn_memcpy((u8*)l1 + 0x18, (u8*)l0 + 0x18, 0xD7);
                if ((u8*)((u8*)l0 + 0xF0) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xF0;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0xF0;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = r1;
                    break;
                }
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m13;
            u64 m12;
            if ((u32)v8 == 0) {
                m13 = v7;
                m12 = m4;
            } else {
                u64 t3 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xF0u);
                u64 m11;
                u64 l2 = m4;
                u64 l3 = v7;
                for (;;) {
                    u64 v9 = At<u64>((void*)l3, 0x8);
                    u64 m10;
                    if (v9 != 0) {
                        u32 m8;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 - 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                m8 = (u32)(t4 != 0x1u);
                                break;
                            }
                        }
                        u64 m9;
                        if (m8 != 0) {
                            m9 = l2;
                        } else {
                            u64 v10 = At<u64>((void*)l3, 0x8);
                            u64 r2 = Fn_Free(v10);
                            m9 = r2;
                        }
                        m10 = m9;
                    } else {
                        m10 = l2;
                    }
                    if ((u8*)((u8*)l3 + 0xF0) == (u8*)t3) {
                        m11 = m10;
                        break;
                    } else {
                        u64 nl2 = m10;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0xF0;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                u64 v11 = self->mUnk18;
                m13 = v11;
                m12 = m11;
            }
            m16 = m13;
            m15 = m12;
        } else {
            m16 = v1;
            m15 = r0;
        }
        u64 v12 = At<u64>(self, 0x8);
        u64 m17;
        if ((u8*)v12 != (u8*)m16) {
            u64 r3 = Fn_Free(m16);
            m17 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m17 = m15;
        }
        u64 v13 = At<u64>(loc18, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m18 = m17;
    }
    return m18;
}
