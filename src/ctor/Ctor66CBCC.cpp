// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj66CBCC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init66CBCC(Obj66CBCC* self, u64 a1);

// 0x710066CBCC
void Init66CBCC(Obj66CBCC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t1 = (u64)(((u64)a1 << 7) - ((u64)a1 << 3));
        u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x78u));  // warm 1
            u64 l0 = v1;  // warm 1
            u64 l1 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0);  // warm 1
                u64 v4 = At<u64>(l0, 0x8);  // warm 1
                At<u64>(l1, 0) = v3;  // warm 1
                At<u64>(l1, 0x8) = v4;  // warm 1
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // warm 1
                u64 v6 = At<u64>(l0, 0x18);  // warm 1
                At<u64>(l1, 0x18) = v6;  // warm 1
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // warm 1
                if (v6 != 0) {  // warm 1
                    for (;;) {  // warm
                        u32 t3 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t4 = t3 + 1;  // cold
                        u32 t5 = t3;  // cold
                        u32 t6 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t6 == 0) {  // cold
                            break;  // cold
                        }
                    }
                }
                RawMemcpy((u8*)l1 + 0x28, (u8*)l0 + 0x28, 0x4A);  // warm 1
                if ((u8*)((u8*)l0 + 0x78) == t2) {  // warm 1
                    break;  // warm 1
                }  // warm 1
                l0 = (u64)l0 + 0x78;  // warm 1
                l1 = (u64)l1 + 0x78;  // warm 1
            }
            u64 v8 = self->mUnk08;  // warm 1
            u64 v9 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m13;  // warm 1
            if ((u32)v9 == 0) {  // warm 1
                m13 = v8;  // warm 1
            } else {  // warm 1
                u8* t7 = (u8*)((u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x78u));  // warm 1
                u64 l3 = v8;  // warm 1
                for (;;) {  // warm 1
                    u8* v10 = At<u8*>(l3, 0x18);  // warm 1
                    if (v10 != 0) {  // warm 1
                        u32 m8;  // warm 1
                        for (;;) {  // warm 1
                            u32 t8 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);  // warm 1
                            u32 t9 = t8 - 1;  // warm 1
                            u32 t10 = t8;  // warm 1
                            u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                            if (t11 == 0) {  // warm 1
                                m8 = (u32)(t8 != 1);  // warm 1
                                break;  // warm 1
                            }
                        }
                        if (m8 == 0) {  // warm 1
                            Free(At<u64>(l3, 0x18));  // warm 1
                        }
                    }
                    if ((u8*)((u8*)l3 + 0x78) == t7) {  // warm 1
                        break;  // warm 1
                    }  // warm 1
                    l3 = (u64)l3 + 0x78;  // warm 1
                }
                m13 = self->mUnk08;  // warm 1
            }
            m16 = m13;  // warm 1
        } else {
            m16 = v1;
        }
        if (m16 != 0) {
            HeapFree((void*)m16);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
