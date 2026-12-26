// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007FB1C0(void*, void*, u64) __asm__("Fn_71007FB1C0");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7FB088 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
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
        m18 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 8);
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));
        u64 r0 = Fn_71007FB1C0(self, (loc18 + 0), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m16;
        u64 m15;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc18, 0);
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0xF0u));
            u64 m4;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x10) = At<u64>((void*)l0, 0x10);
                At<void*>((void*)l0, 0) = Vtable_71013BF994;
                At<u64>((void*)l0, 0x8) = 0;
                At<u64>((void*)l0, 0x10) = 0;
                u64 r1 = RawMemcpy((u8*)l1 + 0x18, (u8*)l0 + 0x18, 0xD7);
                if ((u8*)((u8*)l0 + 0xF0) != t2) {
                    l0 = (u64)(u8*)l0 + 0xF0;
                    l1 = (u64)(u8*)l1 + 0xF0;
                    continue;
                }
                m4 = r1;
                break;
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m13;
            u64 m12;
            if ((u32)v8 == 0) {
                m13 = v7;
                m12 = m4;
            } else {
                u8* t3 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xF0u));
                u64 m11;
                u64 l2 = m4;
                u64 l3 = v7;
                for (;;) {
                    u8* v9 = At<u8*>((void*)l3, 0x8);
                    u64 m10;
                    if (v9 != 0) {
                        u32 m8;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)(v9 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 - 1);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(v9 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 == 0) {
                                m8 = (u32)(t4 != 1);
                                break;
                            }
                        }
                        u64 m9;
                        if (m8 != 0) {
                            m9 = l2;
                        } else {
                            u64 r2 = Free(At<u64>((void*)l3, 0x8));
                            m9 = r2;
                        }
                        m10 = m9;
                    } else {
                        m10 = l2;
                    }
                    if ((u8*)((u8*)l3 + 0xF0) == t3) {
                        m11 = m10;
                        break;
                    }
                    l2 = m10;
                    l3 = (u64)(u8*)l3 + 0xF0;
                }
                m13 = self->mUnk18;
                m12 = m11;
            }
            m16 = m13;
            m15 = m12;
        } else {
            m16 = v1;
            m15 = r0;
        }
        u8* v12 = (u8*)self->mUnk08;
        u64 m17;
        if (v12 != (u8*)m16) {
            u64 r3 = Free(m16);
            m17 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m17 = m15;
        }
        u64 v13 = At<u64>(loc18, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m18 = m17;
    }
    return m18;
}
