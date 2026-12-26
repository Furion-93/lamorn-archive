// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj37F844 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init37F844(Obj37F844* self, u64 a1);

// 0x710037F844
void Init37F844(Obj37F844* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
        u64 t1 = t0 << 3;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m17;
        if ((u32)v2 != 0) {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x48u;
            u64 l1 = v1;
            u64 l2 = m2;
            for (;;) {
                At<u64>(frame, 0x8) = l1;
                u64 v3 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x28) = l2;
                RawMemcpy(l2, v3, 0x30);
                u8* v4 = At<u8*>(frame, 0x8);
                u8* v5 = At<u8*>(frame, 0x28);
                At<u64>(v5, 0x30) = At<u64>(v4, 0x30);
                At<u64>(v5, 0x38) = At<u64>(v4, 0x38);
                At<u64>(v5, 0x40) = At<u64>(v4, 0x40);
                At<u64>(v4, 0x40) = 0;
                At<void*>(v4, 0x30) = G_71013BF994;
                At<u64>(v4, 0x38) = 0;
                if ((u64)(v4 + 0x48) != t2) {
                    l1 = (u64)v4 + 0x48;
                    l2 = (u64)v5 + 0x48;
                    continue;
                }
                break;
            }
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 m14;
            if ((u32)v10 == 0) {
                m14 = v9;
            } else {
                u64 t3 = v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x48u;
                u64 l4 = v9;
                for (;;) {
                    u8* v11 = At<u8*>(l4, 0x38);
                    if (v11 != 0) {
                        u32 m9;
                        for (;;) {
                            u32 t4 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = t4 - 1;
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 == 0) {
                                m9 = (u32)(t4 != 1);
                                break;
                            }
                        }
                        if (m9 == 0) {
                            Free(At<u64>(l4, 0x38));
                        }
                    }
                    if ((u64)((u8*)l4 + 0x48) == t3) {
                        break;
                    }
                    l4 = (u64)l4 + 0x48;
                }
                m14 = self->mUnk08;
            }
            m17 = m14;
        } else {
            m17 = v1;
        }
        if (m17 != 0) {
            HeapFree((void*)m17);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
