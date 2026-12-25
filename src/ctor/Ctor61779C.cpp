// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_71006178C0(void*, void*, u64) __asm__("Fn_71006178C0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj61779C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710061779C(Obj61779C* self, u64 a1) __asm__("Fn_710061779C");

// 0x710061779C
u64 Fn_710061779C(Obj61779C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m16;
    if (v0 >= (u64)a1) {
        m16 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        Fn_71006178C0(self, (frame + 0x18), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 v3 = At<u64>(frame, 0x18);
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                u64 v7 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v7;
                u64 v8 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v8;
                At<u64>((void*)l0, 0x20) = 0x0;
                At<void*>((void*)l0, 0x10) = G_71013BF994;
                At<u64>((void*)l0, 0x18) = 0x0;
                if ((u8*)((u8*)l0 + 0x28) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = self->mUnk18;
            u64 v10 = (u64)(s32)self->mUnk10;
            u64 m11;
            if ((u32)v10 == 0) {
                m11 = v9;
            } else {
                u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x28u);
                u64 l2 = v9;
                u64 l3 = t3;
                for (;;) {
                    u64 v11 = At<u64>((void*)l2, 0x18);
                    u64 m7;
                    u64 m8;
                    if (v11 != 0) {
                        u32 m4;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 - 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                m4 = (u32)(t4 != 0x1u);
                                break;
                            }
                        }
                        u64 m5;
                        u64 m6;
                        if (m4 != 0) {
                            m5 = l2;
                            m6 = l3;
                        } else {
                            At<u64>(frame, 0x8) = l2;
                            At<u64>(frame, 0x10) = l3;
                            u64 v12 = At<u64>((void*)l2, 0x18);
                            Fn_Free(v12);
                            u64 v13 = At<u64>(frame, 0x8);
                            u64 v14 = At<u64>(frame, 0x10);
                            m5 = v13;
                            m6 = v14;
                        }
                        m7 = m5;
                        m8 = m6;
                    } else {
                        m7 = l2;
                        m8 = l3;
                    }
                    if ((u8*)((u8*)m7 + 0x28) == (u8*)m8) {
                        break;
                    } else {
                        u64 nl2 = (u64)(u64)(u8*)m7 + 0x28;
                        u64 nl3 = m8;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                u64 v15 = self->mUnk18;
                m11 = v15;
            }
            m13 = m11;
        } else {
            m13 = v1;
        }
        u64 v16 = At<u64>(self, 0x8);
        u64 m15;
        if ((u8*)v16 != (u8*)m13) {
            u64 r2 = Fn_Free(m13);
            m15 = r2;
        } else {
            At<void*>(self, 0x8) = self;
            m15 = m13;
        }
        u64 v17 = At<u64>(frame, 0x18);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v17;
        m16 = m15;
    }
    return m16;
}
