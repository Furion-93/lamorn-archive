// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBF4D84 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 InitBF4D84(ObjBF4D84* self, u8* a1);

// 0x7100BF4D84
u32 InitBF4D84(ObjBF4D84* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = At<u8>(v0, 0x6D);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x40);
        u64 v3 = At<u64>(v0, 0x50);
        void* m37;
        u64 m34;
        u64 m35;
        if ((u64)(v3 + 1) == 0) {
            u32 v4 = At<u8>(v2, 0);
            u64 m1;
            u64 m3;
            u64 m2;
            if (v4 == 0) {
                m1 = 0x11;
                m3 = 1;
                m2 = 0;
            } else {
                u64 l0 = 0;
                for (;;) {
                    u8* t0 = (u8*)((u64)((u8*)v2 + 0x1) + l0);
                    if (At<u8>(t0, 0) == 0) {
                        break;
                    }
                    l0 = (u64)l0 + 0x1;
                }
                m1 = (u64)l0 + 0x12;
                m3 = (u64)l0 + 0x2;
                m2 = (u64)l0 + 0x1;
            }
            u64 r0 = AllocArrayTagged(m1, kAllocTag, 0);
            At<u64>(r0, 0) = m3;
            At<u32>(r0, 0x8) = 1;
            if (m2 != 0) {
                u64 l1 = v2;
                u64 l2 = (u64)r0 + 0x10;
                u64 l3 = m2;
                for (;;) {
                    u64 t1 = l3 - 1;
                    At<u8>(l2, 0) = (u8)At<u8>(l1, 0);
                    if (l3 == 1) {
                        break;
                    }
                    l1 = (u64)l1 + 0x1;
                    l2 = (u64)l2 + 0x1;
                    l3 = t1;
                }
            }
            u8* t2 = (u8*)((u64)((u8*)r0 + 0x10) + m2);
            At<u8>(t2, 0) = 0;
            m37 = (u8*)r0 + 0x10;
            m34 = r0;
            m35 = m2;
        } else {
            void* m30;
            u64 m27;
            u64 m28;
            if (v3 == 0) {
                u32 v7 = At<u8>(v2, 0);
                void* m17;
                u64 m15;
                if (v7 != 0) {
                    u64 r1 = AllocArrayTagged(0x11, kAllocTag, 0);
                    At<u64>(r1, 0) = 1;
                    At<u32>(r1, 0x8) = 1;
                    if (0 != 0) {
                        u64 l4 = v2;
                        u64 l5 = (u64)r1 + 0x10;
                        u64 l6 = 0;
                        for (;;) {
                            u64 t3 = l6 - 1;
                            At<u8>(l5, 0) = (u8)At<u8>(l4, 0);
                            if (l6 == 1) {
                                break;
                            }
                            l4 = (u64)l4 + 0x1;
                            l5 = (u64)l5 + 0x1;
                            l6 = t3;
                        }
                    }
                    u8* t4 = (u8*)((u64)((u8*)r1 + 0x10) + 0);
                    At<u8>(t4, 0) = 0;
                    m17 = (u8*)r1 + 0x10;
                    m15 = r1;
                } else {
                    m17 = G_71013BF994;
                    m15 = 0;
                }
                m30 = m17;
                m27 = m15;
                m28 = 0;
            } else {
                u64 m19;
                u64 l7 = 0;
                for (;;) {
                    u8* t5 = (u8*)((u64)((u8*)v2) + l7);
                    if (At<u8>(t5, 0) == 0) {
                        m19 = l7;
                        break;
                    }
                    if (v3 != (u64)((u8*)l7 + 0x1)) {
                        l7 = (u64)l7 + 0x1;
                        continue;
                    }
                    m19 = v3;
                    break;
                }
                u64 r2 = AllocArrayTagged((u64)m19 + 0x11, kAllocTag, 0);
                At<void*>(r2, 0) = (u8*)m19 + 0x1;
                At<u32>(r2, 0x8) = 1;
                if (m19 != 0) {
                    u64 l8 = v2;
                    u64 l9 = (u64)r2 + 0x10;
                    u64 l10 = m19;
                    for (;;) {
                        u64 t6 = l10 - 1;
                        At<u8>(l9, 0) = (u8)At<u8>(l8, 0);
                        if (l10 == 1) {
                            break;
                        }
                        l8 = (u64)l8 + 0x1;
                        l9 = (u64)l9 + 0x1;
                        l10 = t6;
                    }
                }
                u8* t7 = (u8*)((u64)((u8*)r2 + 0x10) + m19);
                At<u8>(t7, 0) = 0;
                m30 = (u8*)r2 + 0x10;
                m27 = r2;
                m28 = m19;
            }
            m37 = m30;
            m34 = m27;
            m35 = m28;
        }
        u8* v11 = At<u8*>(a1, 0x8);
        if (v11 != 0) {
            u32 m41;
            for (;;) {
                u32 t8 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = t8 - 1;
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 == 0) {
                    m41 = (u32)(t8 != 1);
                    break;
                }
            }
            if (m41 == 0) {
                Free(At<u64>(a1, 0x8));
            }
        }
        At<void*>(a1, 0) = m37;
        At<u64>(a1, 0x8) = m34;
        At<u64>(a1, 0x10) = m35;
    }
    return v1 != 0;
}
