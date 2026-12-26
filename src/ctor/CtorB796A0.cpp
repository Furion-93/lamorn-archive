// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(void*, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB796A0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void InitB796A0(ObjB796A0* self, u8* a1);

// 0x7100B796A0
void InitB796A0(ObjB796A0* self, u8* a1) {
    u32 v0 = At<u8>(a1, 0);
    u64 m1;
    if (v0 == 0) {
        m1 = 0;
    } else {
        u64 l0 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)((u8*)a1 + 0x1) + l0);
            if (At<u8>(t0, 0) == 0) {
                break;
            }
            l0 = (u64)l0 + 0x1;
        }
        m1 = (u64)l0 + 0x1;
    }
    u8* v2 = (u8*)self->mUnk08;
    u64 m26;
    if (v2 == 0) {
        u64 r0 = AllocArrayTagged((u8*)m1 + 0x11, kAllocTag, 0);
        At<void*>(r0, 0) = (u8*)m1 + 0x1;
        At<u32>(r0, 0x8) = 1;
        u8* v3 = (u8*)self->mUnk08;
        if (v3 != 0) {
            u32 m5;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m5 = (u32)(t1 != 1);
                    break;
                }
            }
            if (m5 == 0) {
                Free(self->mUnk08);
            }
        }
        self->mUnk00 = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m26 = (u64)r0 + 0x10;
    } else {
        u32 v5 = At<u32>(v2, 0x8);
        u64 v6 = At<u64>(v2, 0);
        u64 m23;
        if ((v5 == 1) ? v6 < (u64)((u8*)m1 + 0x1) : 1) {
            u64 m12;
            if (v6 >= (u64)((u8*)m1 + 0x1)) {
                m12 = (u64)m1 + 0x1;
            } else {
                u64 l1 = (v6 > 8) ? v6 : 8;
                for (;;) {
                    u64 t6 = l1 << 1;
                    if (l1 < (u64)((u8*)m1 + 0x1)) {
                        l1 = t6;
                        continue;
                    }
                    break;
                }
                m12 = l1;
            }
            u64 r2 = AllocArrayTagged((u8*)m12 + 0x10, kAllocTag, 0);
            At<u64>(r2, 0) = m12;
            At<u32>(r2, 0x8) = 1;
            u8* v7 = (u8*)self->mUnk08;
            if (v7 != 0) {
                u32 m16;
                for (;;) {
                    u32 t7 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = t7 - 1;
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 == 0) {
                        m16 = (u32)(t7 != 1);
                        break;
                    }
                }
                if (m16 == 0) {
                    Free(self->mUnk08);
                }
            }
            self->mUnk00 = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m23 = (u64)r2 + 0x10;
        } else {
            m23 = At<u64>(self, 0);
        }
        m26 = m23;
    }
    u64 m30;
    if (m1 == 0) {
        m30 = m26;
    } else {
        u64 l2 = (u64)a1;
        u64 l3 = m26;
        u64 l4 = m1;
        for (;;) {
            u64 t11 = l4 - 1;
            At<u8>(l3, 0) = (u8)At<u8>(l2, 0);
            if (l4 == 1) {
                break;
            }
            l2 = (u64)l2 + 0x1;
            l3 = (u64)l3 + 0x1;
            l4 = t11;
        }
        m30 = At<u64>(self, 0);
    }
    self->mUnk10 = m1;
    u8* t12 = (u8*)((u64)((u8*)m30) + m1);
    At<u8>(t12, 0) = 0;
}
