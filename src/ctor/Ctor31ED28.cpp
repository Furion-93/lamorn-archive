// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763A0[] __asm__("g_71017763A0");
extern u64 G_71018238F8 __asm__("g_71018238F8");
u64 Fn_71000F01F0(u64, u64) __asm__("Fn_71000F01F0");
void Fn_710031FA20(void*) __asm__("Fn_710031FA20");
u64 Fn_710031FA9C(void*, void*) __asm__("Fn_710031FA9C");
u64 Fn_SlotCallables_InvokeAll(u64, u64) __asm__("_ZN13SlotCallables9InvokeAllEv");

struct Obj31ED28 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x130];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x54];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x4];
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x7];
    void* mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u8 mUnk200;  // 0x200
    u8 mPad201[0x7];
    u64 mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
};

u64 Init31ED28(Obj31ED28* self);

// 0x710031ED28
u64 Init31ED28(Obj31ED28* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk38;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u32 v2 = At<u32>((void*)v1, 0x4);
    u32 t0 = (u32)(v2 - 0x1u);
    if (t0 > 0x1u) {
        return (u64)(u64)self;
    } else {
        u32 v3 = (u32)At<u8>((void*)v0, 0x1E0);
        if (v3 != 0) {
            u64 v4 = G_71018238F8;
            u32 v5 = (u32)self->mUnk210;
            u64 v6 = At<u64>((void*)v4, 0x0);
            u64 m18;
            u64 m16;
            u64 m15;
            u64 m17;
            if (v5 != 0) {
                At<void*>(frame, 0x18) = (u8*)v0 + 0x180;
                At<u64>(frame, 0x8) = v0;
                At<void*>(frame, 0x10) = (u8*)self + 0x170;
                u64 r0 = Fn_710031FA9C((u8*)self + 0x170, (u8*)v6 + 0xA30);
                u64 v7 = At<u64>(frame, 0x8);
                u64 v8 = At<u64>(frame, 0x10);
                u64 v9 = At<u64>(frame, 0x18);
                m18 = v8;
                m16 = v9;
                m15 = r0;
                m17 = v7;
            } else {
                u32 v10 = (u32)At<u8>((void*)v6, 0xA90);
                self->mUnk1D0 = (u8)v10;
                u32 v11 = (u32)At<u8>((void*)v6, 0xA90);
                if (!(v11 == 0)) {
                    u64 v12 = (u64)(s32)At<u32>((void*)v6, 0xA30);
                    self->mUnk170 = (u32)v12;
                    if (!((u32)v12 == 0)) {
                        u64 l0 = (u64)(u64)(u8*)self + 0x178;
                        u64 l1 = (u64)(u64)(u8*)v6 + 0xA38;
                        u64 l2 = v12;
                        for (;;) {
                            At<void*>((void*)l0, 0x0) = G_7101776380;
                            u64 v13 = At<u64>((void*)l1, 0x8);
                            At<u64>((void*)l0, 0x8) = v13;
                            u64 v14 = At<u64>((void*)l1, 0x10);
                            At<u64>((void*)l0, 0x10) = v14;
                            for (;;) {
                                u32 t1 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t2 = (u32)(t1 + 0x1u);
                                u32 t3 = t1;
                                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t4 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v15 = At<u64>((void*)l1, 0x18);
                            At<void*>((void*)l0, 0x0) = G_71017763A0;
                            u64 t5 = (u64)(l2 - 0x1ull);
                            At<u64>((void*)l0, 0x18) = v15;
                            u32 v16 = At<u32>((void*)l1, 0x20);
                            At<u32>((void*)l0, 0x20) = v16;
                            if (l2 != 0x1ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                                u64 nl2 = t5;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v17 = At<u32>((void*)v6, 0xA88);
                    self->mUnk1C8 = v17;
                }
                u32 v18 = (u32)At<u8>((void*)v6, 0xAC0);
                self->mUnk200 = (u8)v18;
                u32 v19 = (u32)At<u8>((void*)v6, 0xAC0);
                if (!(v19 == 0)) {
                    self->mUnk1D8 = G_7101776380;
                    u64 v20 = At<u64>((void*)v6, 0xAA0);
                    self->mUnk1E0 = v20;
                    u64 v21 = At<u64>((void*)v6, 0xAA8);
                    self->mUnk1E8 = v21;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v22 = At<u64>((void*)v6, 0xAB0);
                    self->mUnk1F0 = v22;
                    self->mUnk1D8 = (G_71017763A0 + 0x20);
                    u32 v23 = At<u32>((void*)v6, 0xAB8);
                    self->mUnk1F8 = v23;
                }
                u64 v24 = At<u64>((void*)v6, 0xAC8);
                self->mUnk208 = v24;
                self->mUnk210 = 0x1;
                m18 = (u64)(u64)(u8*)self + 0x170;
                m16 = (u64)(u64)(u8*)v0 + 0x180;
                m15 = (u64)(u64)self;
                m17 = v0;
            }
            if (m18 == m16) {
                return m15;
            } else {
                u32 v25 = (u32)At<u8>((void*)m17, 0x1E0);
                if (v25 == 0) {
                    return Fn_SlotCallables_InvokeAll(m18, m16);
                } else {
                    return Fn_71000F01F0(m18, m16);
                }
            }
        } else {
            u32 v26 = (u32)self->mUnk210;
            u64 m19;
            if (v26 != 0) {
                At<void*>(frame, 0x18) = self;
                Fn_710031FA20((u8*)self + 0x170);
                u64 v27 = At<u64>(frame, 0x18);
                m19 = v27;
            } else {
                m19 = (u64)(u64)self;
            }
            At<u8>((void*)m19, 0x210) = 0x0;
            return m19;
        }
    }
}
