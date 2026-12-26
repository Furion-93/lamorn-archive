// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_71006178C0(void*, void*, u64) __asm__("Fn_71006178C0");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj61779C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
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
        m16 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 3;
        Fn_71006178C0(self, (frame + 0x18), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u));
            u64 l0 = v1;
            u64 l1 = At<u64>(frame, 0x18);
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                At<u64>((void*)l1, 0x10) = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x18) = At<u64>((void*)l0, 0x18);
                u64 v8 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v8;
                At<u64>((void*)l0, 0x20) = 0;
                At<void*>((void*)l0, 0x10) = G_71013BF994;
                At<u64>((void*)l0, 0x18) = 0;
                if ((u8*)((u8*)l0 + 0x28) != t2) {
                    l0 = (u64)(u8*)l0 + 0x28;
                    l1 = (u64)(u8*)l1 + 0x28;
                    continue;
                }
                break;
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
                    u8* v11 = At<u8*>((void*)l2, 0x18);
                    u64 m7;
                    u64 m8;
                    if (v11 != 0) {
                        u32 m4;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)(v11 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 - 1);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(v11 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 == 0) {
                                m4 = (u32)(t4 != 1);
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
                            Free(v12);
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
                    }
                    l2 = (u64)(u8*)m7 + 0x28;
                    l3 = m8;
                }
                m11 = self->mUnk18;
            }
            m13 = m11;
        } else {
            m13 = v1;
        }
        u8* v16 = (u8*)self->mUnk08;
        u64 m15;
        if (v16 != (u8*)m13) {
            u64 r2 = Free(m13);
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
