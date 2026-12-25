// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1DE310 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x2F];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
    u8 mPad99[0x37];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Fn_71001DE310(Obj1DE310* self, u8* a1, u8* a2) __asm__("Fn_71001DE310");

// 0x71001DE310
u64 Fn_71001DE310(Obj1DE310* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    u32 v3 = (u32)At<u8>(a1, 0x30);
    self->mUnk30 = (u8)v3;
    u32 v4 = (u32)At<u8>(a1, 0x30);
    if (v4 != 0) {
        u64 v5 = At<u64>(a1, 0x18);
        u64 v6 = At<u64>(a1, 0x20);
        u64 v7 = At<u64>(a1, 0x28);
        self->mUnk20 = v6;
        self->mUnk28 = v7;
        self->mUnk18 = v5;
    }
    Fn_memcpy((u8*)self + 0x38, (u8*)a1 + 0x38, 0x2C);
    u64 v8 = At<u64>(a2, 0x8);
    u64 v9 = At<u64>(a2, 0x10);
    u64 v10 = At<u64>(a2, 0x0);
    self->mUnk70 = v8;
    self->mUnk78 = v9;
    self->mUnk68 = v10;
    u32 v11 = (u32)At<u8>(a2, 0x30);
    self->mUnk98 = (u8)v11;
    u32 v12 = (u32)At<u8>(a2, 0x30);
    if (v12 != 0) {
        u64 v13 = At<u64>(a2, 0x18);
        u64 v14 = At<u64>(a2, 0x20);
        u64 v15 = At<u64>(a2, 0x28);
        self->mUnk88 = v14;
        self->mUnk90 = v15;
        self->mUnk80 = v13;
    }
    u64 r1 = Fn_memcpy((u8*)self + 0xA0, (u8*)a2 + 0x38, 0x2C);
    u64 v16 = self->mUnk00;
    u64 v17 = self->mUnk08;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    At<u64>(self, 0x108) = 0x0;
    At<u64>(self, 0xF8) = 0x0;
    At<u64>(self, 0x100) = 0x0;
    u64 m55;
    if (v16 != v17) {
        u64 v18 = At<u64>((void*)v16, 0x0);
        u64 v19 = At<u64>((void*)v16, 0x8);
        u64 v20 = At<u64>((void*)v16, 0x20);
        At<u64>(frame, 0x18) = v18;
        At<u64>(frame, 0x20) = v19;
        u64 v21 = At<u64>((void*)v16, 0x10);
        u64 v22 = At<u64>((void*)v16, 0x18);
        At<u64>(frame, 0x28) = v21;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v23 = At<u64>(frame, 0x18);
        u64 v24 = At<u64>(frame, 0x20);
        u32 v25 = (u32)At<u8>((void*)v16, 0x28);
        self->mUnkD0 = v23;
        self->mUnkD8 = v24;
        u64 v26 = At<u64>(frame, 0x28);
        u32 v27 = self->mUnk60;
        self->mUnkE0 = v26;
        u32 v28 = (u32)At<u8>(self, 0x100);
        u64 m36;
        if (v28 != 0) {
            u64 v29 = self->mUnkE8;
            u32 m28;
            u64 m24;
            if (v29 == v22) {
                m28 = v25;
                m24 = v20;
            } else {
                u64 v30 = self->mUnkF0;
                u32 m8;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 - 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        m8 = t5;
                        break;
                    }
                }
                u64 m17;
                u64 m14;
                u32 m16;
                if ((s32)m8 <= (s32)0x0u) {
                    At<u32>(frame, 0x14) = v25;
                    u64 v31 = self->mUnkF0;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    At<u64>(frame, 0x0) = v22;
                    At<u64>(frame, 0x8) = v20;
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    ((void (*)(u64))v33)(v31);
                    u64 v34 = At<u64>(frame, 0x0);
                    u64 v35 = At<u64>(frame, 0x8);
                    u32 v36 = At<u32>(frame, 0x14);
                    m17 = v34;
                    m14 = v35;
                    m16 = v36;
                } else {
                    m17 = v22;
                    m14 = v20;
                    m16 = v25;
                }
                self->mUnkE8 = m17;
                self->mUnkF0 = m14;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 + 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                m28 = m16;
                m24 = (u64)(u64)G_7101825338;
            }
            At<u8>(self, 0xF8) = (u8)m28;
            m36 = m24;
        } else {
            self->mUnkE8 = v22;
            self->mUnkF0 = v20;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 + 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u8>(self, 0xF8) = (u8)v25;
            At<u8>(self, 0x100) = 0x1;
            u64 v37 = At<u64>(G_7101822E08, 0);
            m36 = v37;
        }
        u32 v38 = (u32)At<u8>(self, 0x10C);
        if (!(v38 != 0)) {
            At<u8>(self, 0x10C) = 0x1;
        }
        At<u32>(self, 0x108) = v27;
        u32 m44;
        for (;;) {
            u32 t16 = __atomic_load_n((u32*)((u8*)m36 + 0x8), __ATOMIC_ACQUIRE);
            u32 t17 = (u32)(t16 - 0x1u);
            u32 t18 = t16;
            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m36 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t19 != 0) {
                continue;
            } else {
                m44 = t17;
                break;
            }
        }
        u64 m49;
        if ((s32)m44 > (s32)0x0u) {
            m49 = m36;
        } else {
            u64 v39 = At<u64>((void*)m36, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x8);
            u64 r3 = ((u64 (*)(u64))v40)(m36);
            m49 = r3;
        }
        m55 = m49;
    } else {
        m55 = r1;
    }
    return m55;
}
