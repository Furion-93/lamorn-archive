// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DA98 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18DA98(Obj18DA98* self);

// 0x710018DA98
void Init18DA98(Obj18DA98* self) {
    u8* v0 = (u8*)self->mUnk08;
    u8* v1 = (u8*)self->mUnk10;
    if (v0 == 0) {
        u64 t0 = (u64)(v1 + 0x1) << 1;
        u64 r0 = AllocArrayTagged(t0 + 0x10ull, kAllocTag, 0);
        At<void*>(r0, 0) = v1 + 0x1;
        At<u32>(r0, 0x8) = 1;
        u64 v2 = self->mUnk10;
        u64 m3;
        if (v2 != 0) {
            u64 v3 = self->mUnk00;
            u64 l0 = (u64)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u64 t2 = l1 - 1;
                At<u16>(l0, 0) = (u16)At<u16>(l2, 0);
                if (l1 == 1) {
                    break;
                }
                u64 nl2 = (u64)l2 + 0x2;
                l0 = (u64)l0 + 0x2;
                l1 = t2;
                l2 = nl2;
            }
            m3 = self->mUnk10;
        } else {
            m3 = 0;
        }
        u8* t3 = (u8*)((u64)&((u16*)(r0 + 0x10))[m3]);
        At<u16>(t3, 0) = 0;
        u8* v6 = (u8*)self->mUnk08;
        if (v6 != 0) {
            u32 m6;
            for (;;) {
                u32 t4 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = t4 - 1;
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 == 0) {
                    m6 = (u32)(t4 != 1);
                    break;
                }
            }
            if (m6 == 0) {
                u8* v7 = (u8*)self->mUnk08;
                if (v7 != 0) {
                    HeapFree(v7);
                }
            }
        }
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
    } else {
        u32 v14 = At<u32>(v0, 0x8);
        u64 v15 = At<u64>(v0, 0);
        if ((v14 == 1) ? v15 < (u64)(v1 + 0x1) : 1) {
            u64 m17;
            if (v15 >= (u64)(v1 + 0x1)) {
                m17 = (u64)v1 + 0x1;
            } else {
                u64 l3 = (v15 < 8) ? 8 : v15;
                for (;;) {
                    u64 t14 = l3 << 1;
                    if (l3 < (u64)(v1 + 0x1)) {
                        l3 = t14;
                        continue;
                    }
                    break;
                }
                m17 = l3;
            }
            u64 r2 = AllocArrayTagged((m17 << 1) + 0x10ull, kAllocTag, 0);
            At<u64>(r2, 0) = m17;
            At<u32>(r2, 0x8) = 1;
            u64 v16 = self->mUnk10;
            u64 m22;
            if (v16 != 0) {
                u64 v17 = self->mUnk00;
                u64 l4 = (u64)r2 + 0x10;
                u64 l5 = v16;
                u64 l6 = v17;
                for (;;) {
                    u32 v18 = At<u16>(l6, 0);
                    u64 t17 = l5 - 1;
                    At<u16>(l4, 0) = (u16)v18;
                    if (l5 == 1) {
                        break;
                    }
                    u64 nl6 = (u64)l6 + 0x2;
                    l4 = (u64)l4 + 0x2;
                    l5 = t17;
                    l6 = nl6;
                }
                m22 = self->mUnk10;
            } else {
                m22 = 0;
            }
            u8* t18 = (u8*)((u64)&((u16*)(r2 + 0x10))[m22]);
            At<u16>(t18, 0) = 0;
            u8* v20 = (u8*)self->mUnk08;
            if (v20 != 0) {
                u32 m25;
                for (;;) {
                    u32 t19 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = t19 - 1;
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 == 0) {
                        m25 = (u32)(t19 != 1);
                        break;
                    }
                }
                if (m25 == 0) {
                    u8* v21 = (u8*)self->mUnk08;
                    if (v21 != 0) {
                        HeapFree(v21);
                    }
                }
            }
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
        }
    }
}
