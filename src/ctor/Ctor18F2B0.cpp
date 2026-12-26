// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(void*, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18F2B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18F2B0(Obj18F2B0* self, u32 a1);

// 0x710018F2B0
void Init18F2B0(Obj18F2B0* self, u32 a1) {
    u8* v0 = (u8*)self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 m38;
    u64 m40;
    if (v0 == 0) {
        u64 r0 = AllocArrayTagged((u8*)v1 + 0x12, kAllocTag, 0);
        At<void*>(r0, 0) = (u8*)v1 + 0x2;
        At<u32>(r0, 0x8) = 1;
        u64 v2 = self->mUnk10;
        u64 m2;
        if (v2 == 0) {
            m2 = v2;
        } else {
            u64 v3 = self->mUnk00;
            u64 l0 = (u64)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u64 t0 = l1 - 1;
                At<u8>(l0, 0) = (u8)At<u8>(l2, 0);
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x1;
                l1 = t0;
                l2 = (u64)l2 + 0x1;
            }
            m2 = self->mUnk10;
        }
        u8* t1 = (u8*)((u64)((u8*)r0 + 0x10) + m2);
        At<u8>(t1, 0) = 0;
        u8* v6 = (u8*)self->mUnk08;
        if (v6 != 0) {
            u32 m5;
            for (;;) {
                u32 t2 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = t2 - 1;
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 == 0) {
                    m5 = (u32)(t2 != 1);
                    break;
                }
            }
            if (m5 == 0) {
                u8* v7 = (u8*)self->mUnk08;
                if (v7 != 0) {
                    HeapFree(v7);
                }
            }
        }
        u64 v14 = self->mUnk10;
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m38 = (u64)r0 + 0x10;
        m40 = v14;
    } else {
        u32 v15 = At<u32>(v0, 0x8);
        u64 v16 = At<u64>(v0, 0);
        u64 m33;
        u64 m35;
        if ((v15 == 1) ? v16 < (u64)((u8*)v1 + 0x2) : 1) {
            u64 m15;
            if (v16 >= (u64)((u8*)v1 + 0x2)) {
                m15 = (u64)v1 + 0x2;
            } else {
                u64 l3 = (v16 > 8) ? v16 : 8;
                for (;;) {
                    u64 t12 = l3 << 1;
                    if (l3 < (u64)((u8*)v1 + 0x2)) {
                        l3 = t12;
                        continue;
                    }
                    break;
                }
                m15 = l3;
            }
            u64 r2 = AllocArrayTagged((u8*)m15 + 0x10, kAllocTag, 0);
            At<u64>(r2, 0) = m15;
            At<u32>(r2, 0x8) = 1;
            u64 v17 = self->mUnk10;
            u64 m19;
            if (v17 == 0) {
                m19 = v17;
            } else {
                u64 l4 = (u64)r2 + 0x10;
                u64 l5 = v17;
                u64 l6 = self->mUnk00;
                for (;;) {
                    u32 v19 = At<u8>(l6, 0);
                    u64 t13 = l5 - 1;
                    At<u8>(l4, 0) = (u8)v19;
                    if (l5 == 1) {
                        break;
                    }
                    l4 = (u64)l4 + 0x1;
                    l5 = t13;
                    l6 = (u64)l6 + 0x1;
                }
                m19 = self->mUnk10;
            }
            u8* t14 = (u8*)((u64)((u8*)r2 + 0x10) + m19);
            At<u8>(t14, 0) = 0;
            u8* v21 = (u8*)self->mUnk08;
            if (v21 != 0) {
                u32 m22;
                for (;;) {
                    u32 t15 = __atomic_load_n(&At<u32>(v21, 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = t15 - 1;
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v21, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 == 0) {
                        m22 = (u32)(t15 != 1);
                        break;
                    }
                }
                if (m22 == 0) {
                    u8* v22 = (u8*)self->mUnk08;
                    if (v22 != 0) {
                        HeapFree(v22);
                    }
                }
            }
            u64 v29 = self->mUnk10;
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m33 = (u64)r2 + 0x10;
            m35 = v29;
        } else {
            m33 = self->mUnk00;
            m35 = v1;
        }
        m38 = m33;
        m40 = m35;
    }
    u8* t24 = (u8*)((u64)((u8*)m38) + m40);
    At<u8>(t24, 0) = (u8)(u32)a1;
    u8* v31 = (u8*)self->mUnk10;
    u8* v32 = (u8*)self->mUnk00;
    At<void*>(self, 0x10) = v31 + 0x1;
    u8* t25 = (u8*)((u64)(v32) + (u64)(v31 + 0x1));
    At<u8>(t25, 0) = 0;
}
