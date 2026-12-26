// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4BBE44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71004BBE44(Obj4BBE44* self, u64 a1) __asm__("Fn_71004BBE44");

// 0x71004BBE44
void Fn_71004BBE44(Obj4BBE44* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t1 = (u64)(((u64)a1 << 7) - ((u64)a1 << 4));
        u64 v1 = self->mUnk08;
        u64 m20;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m20 = r0;
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m13;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);
                m13 = r1;
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m6;
                if ((v3 - v4) < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);
                    m6 = r2;
                } else {
                    u64 t3 = At<u64>(v2, 0x8) + v4;
                    u64 t6 = (t3 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t3) + t1) + t6;
                    self->mUnk08 = t6;
                    m6 = t6;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m37;
        if ((u32)v7 != 0) {
            u8* t9 = (u8*)((u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x70u));  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m20;  // cold
            for (;;) {  // cold
                At<u64>(l2, 0) = At<u64>(l1, 0);
                At<u64>(l2, 0x8) = At<u64>(l1, 0x8);
                u64 v10 = At<u64>(l1, 0x10);
                At<u64>(l2, 0x10) = v10;
                At<void*>(l1, 0) = Vtable_71013BF994;
                At<u64>(l1, 0x8) = 0;
                At<u64>(l1, 0x10) = 0;
                RawMemcpy((u8*)l2 + 0x18, (u8*)l1 + 0x18, 0x55);
                if ((u8*)((u8*)l1 + 0x70) != t9) {
                    l1 = (u64)l1 + 0x70;
                    l2 = (u64)l2 + 0x70;
                    continue;
                }
                break;
            }
            u64 v11 = self->mUnk18;  // cold
            u64 v12 = (u64)(s32)self->mUnk10;  // cold
            u64 m34;  // cold
            if ((u32)v12 == 0) {  // cold
                m34 = v11;
            } else {  // cold
                u8* t10 = (u8*)((u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x70u));
                u64 l4 = v11;
                for (;;) {
                    u8* v13 = At<u8*>(l4, 0x8);
                    if (v13 != 0) {
                        u32 m29;
                        for (;;) {
                            u32 t11 = __atomic_load_n(&At<u32>(v13, 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = t11 - 1;
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v13, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 == 0) {
                                m29 = (u32)(t11 != 1);
                                break;
                            }
                        }
                        if (m29 == 0) {
                            u64 v14 = At<u64>(l4, 0x8);
                            Free(v14);
                        }
                    }
                    if ((u8*)((u8*)l4 + 0x70) == t10) {
                        break;
                    }
                    l4 = (u64)l4 + 0x70;
                }
                m34 = self->mUnk18;
            }
            m37 = m34;  // cold
        } else {
            m37 = v6;
        }
        if (((u8*)self->mUnk08) != (u8*)m37) {
            if (m37 != 0) {
                HeapFree((void*)m37);
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m20;
        self->mUnk14 = (u32)a1;
    }
}
