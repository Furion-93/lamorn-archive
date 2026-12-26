// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj1260470 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x6C];
    u32 mUnk88;  // 0x88
};

u32 Fn_7101260470(Obj1260470* self, u64 a1) __asm__("Fn_7101260470");

// 0x7101260470
u32 Fn_7101260470(Obj1260470* self, u64 a1) {
    u32 v0 = self->mUnk88;
    u32 m133;
    u64 m134;
    if ((u32)(v0 + 1) == 0) {
        m133 = 0;
        m134 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m114;
        u64 m115;
        if (v1 == 0) {
            m114 = 0;
            m115 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m92;
            u64 m93;
            if (v2 != v0) {
                m92 = 0;
                m93 = (u64)v2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u32 m70;
                u64 m71;
                if (t3 != 2) {
                    m70 = 0;
                    m71 = (u64)v2;
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u32 m48;
                    u64 m49;
                    if (r0 != 0xA2BFA246u) {
                        m48 = 0;
                        m49 = 0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x168);
                        u64 m19;
                        u32 m23;
                        u64 m22;
                        if (((v6 >> 31) & 1) == 0) {
                            u8* t4 = (u8*)((u64)(At<u64>((void*)v1, 0x158) + ((u64)v6 << 4)));
                            u64 v8 = At<u64>(t4, 0);
                            u64 v9 = At<u64>(t4, 0x8);
                            ADD_REF_COUNT(v9);
                            u32 m10;
                            u64 m9;
                            if (v8 == 0) {
                                m10 = 0;
                                m9 = a1;
                            } else {
                                u64 v12 = (u64)VtableEntry(v8, 0x98);
                                u32 r1 = ((u32 (*)(u64, u64, u64))v12)(v8, a1, (u64)self->mUnk18);
                                m10 = 1;
                                m9 = (u64)r1;
                            }
                            m19 = v9;
                            m23 = m10;
                            m22 = m9;
                        } else {
                            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                            m19 = (u64)kEmptyOwner;
                            m23 = 0;
                            m22 = a1;
                        }
                        u32 m28;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)m19 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 - 1);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m19 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 == 0) {
                                m28 = t14;
                                break;
                            }
                        }
                        if ((s32)m28 <= 0) {
                            ((void (*)(u64))(At<u64>(At<u8*>((void*)m19, 0), 0x8)))(m19);
                        }
                        u32 t17 = (u32)(m23 & (u32)m22);
                        m48 = 1;
                        m49 = (u64)t17;
                    }
                    m70 = m48;
                    m71 = m49;
                }
                m92 = m70;
                m93 = m71;
            }
            m114 = m92;
            m115 = m93;
        }
        m133 = m114;
        m134 = m115;
    }
    u32 t18 = (u32)(m133 & (u32)m134);
    return t18;
}
